// 功能：实现 fusion_object_pool_destroy：清理、释放相关资源或注销对象；调用 fusion_hash_size、fusion_sync、fusion_skirmish_prevail、fusion_call_destroy、fusion_ref_stat，使用字符串 "fusion_object_pool_destroy"，并访问全局量 LAB_00014da6，根据条件分支处理。
// 名称：fusion_object_pool_destroy
// 地址：0x14d18
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_pool_destroy(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_44;
  int local_2c [2];

  iVar4 = *(int *)(param_2 + 8);
  iVar1 = fusion_hash_size(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    fusion_sync(param_2);
  }
  iVar1 = fusion_skirmish_prevail(param_1 + 8);
  if (iVar1 != 0) {
    return iVar1;
  }
  fusion_call_destroy(param_1 + 0x40);
  iVar1 = *(int *)(param_1 + 0x24);
  if (0 < *(int *)(iVar1 + 0x10)) {
    piVar3 = (int *)(*(int *)(iVar1 + 0x18) + -4);
    local_44 = 0;
    do {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
      iVar5 = local_44 + 1;
      if (iVar2 != 0) {
        iVar5 = *(int *)(iVar2 + 4);
        if (iVar5 != 0) {
          iVar2 = *(int *)(iVar2 + 8);
          goto LAB_00014da6;
        }
        break;
      }
      local_44 = iVar5;
    } while (iVar5 != *(int *)(iVar1 + 0x10));
  }
  goto LAB_00014e2e;
  while (iVar5 = *(int *)(iVar2 + 4), iVar2 = iVar6, iVar5 != 0) {
LAB_00014da6:
    fusion_ref_stat(iVar5 + 0x20,local_2c);
    if ((0 < local_2c[0]) && (-1 < *direct_config << 0x1d)) {
      direct_messages_warn
                ("fusion_object_pool_destroy","object.c",0xfb,"zombie %p [%u], refs %d (in %s)",
                 iVar5,*(undefined4 *)(iVar5 + 0x14),local_2c[0],*(undefined4 *)(param_1 + 0x2c));
    }
    *(undefined4 *)(iVar5 + 0x1c) = 2;
    (**(code **)(param_1 + 0x38))(iVar5,0 < local_2c[0],*(undefined4 *)(param_1 + 0x3c));
    if (iVar2 == 0) {
      if (*(int *)(iVar1 + 0x10) <= local_44 + 1) break;
      piVar3 = (int *)(*(int *)(iVar1 + 0x18) + local_44 * 4);
      local_44 = local_44 + 1;
      while( true ) {
        piVar3 = piVar3 + 1;
        iVar2 = *piVar3;
        iVar5 = local_44 + 1;
        if (iVar2 != 0) break;
        local_44 = iVar5;
        if (iVar5 == *(int *)(iVar1 + 0x10)) goto LAB_00014e2a;
      }
      iVar6 = *(int *)(iVar2 + 8);
    }
    else {
      iVar6 = *(int *)(iVar2 + 8);
    }
  }
LAB_00014e2a:
  iVar1 = *(int *)(param_1 + 0x24);
LAB_00014e2e:
  fusion_hash_destroy(iVar1);
  fusion_skirmish_destroy(param_1 + 8);
  fusion_shfree(*(undefined4 *)(iVar4 + 0x53c),*(undefined4 *)(param_1 + 0x2c));
  fusion_shfree(*(undefined4 *)(iVar4 + 0x53c),param_1);
  return 0;
}
