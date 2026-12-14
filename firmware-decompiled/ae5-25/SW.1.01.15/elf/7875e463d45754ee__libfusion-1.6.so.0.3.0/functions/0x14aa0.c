// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fusion_skirmish_prevail、fusion_hash_lookup、direct_messages_bug、fusion_ref_zero_trylock、direct_messages_error，使用字符串 "object_reference_watcher"，并访问全局量 LAB_00014b02，根据条件分支处理。
// 名称：FUN_00014aa0
// 地址：0x14aa0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00014aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_4 + 8;
  iVar1 = fusion_skirmish_prevail(iVar3);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = fusion_hash_lookup(*(undefined4 *)(param_4 + 0x24),param_2);
  if (iVar1 == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("object_reference_watcher","object.c",0x92,"unknown object [%d] in \'%s\'"
                          ,param_2,*(undefined4 *)(param_4 + 0x2c));
    }
  }
  else {
    iVar2 = fusion_ref_zero_trylock(iVar1 + 0x20);
    if (iVar2 != 0x192fa3b8) {
      if (iVar2 == 0x192fa3bd) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_bug("object_reference_watcher","object.c",0x61,
                              "already destroyed %p [%u] in \'%s\'",iVar1,
                              *(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_4 + 0x2c));
        }
      }
      else {
        if (iVar2 != 0) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error
                      ("Fusion/ObjectPool: Error locking ref of %p [%u] in \'%s\'\n",iVar1,
                       *(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_4 + 0x2c));
          }
          goto LAB_00014b02;
        }
        if (*(int *)(iVar1 + 0x1c) != 0) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = 2;
          fusion_hash_remove(*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(iVar1 + 0x14),0,0);
          fusion_skirmish_dismiss(iVar3);
          (**(code **)(param_4 + 0x38))(iVar1,0,*(undefined4 *)(param_4 + 0x3c));
          return 0;
        }
        iVar2 = *direct_config;
        if (-1 < iVar2 << 0x1c) {
          direct_messages_bug("object_reference_watcher","object.c",0x76,
                              "== %s == incomplete object: %d (%p)",*(undefined4 *)(param_4 + 0x2c),
                              param_2,iVar1);
          iVar2 = *direct_config;
        }
        if (-1 < iVar2 << 0x1d) {
          direct_messages_warn
                    ("object_reference_watcher","object.c",0x77,
                     "won\'t destroy incomplete object, leaking some memory");
        }
      }
      fusion_hash_remove(*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(iVar1 + 0x14),0);
      fusion_skirmish_dismiss(iVar3);
      return 0;
    }
  }
LAB_00014b02:
  fusion_skirmish_dismiss(iVar3);
  return 0;
}
