// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000495ec、FUN_000403f0、FUN_00020c70、FUN_00020c60、FUN_00040090，操作全局量 LAB_00042ff6、LAB_00043018，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042fe0
// 地址：0x42fe0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00042fe0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_24;

  iVar3 = *(int *)(param_1 + 0xc);
  *param_2 = 0;
  if (*(int *)(iVar3 + 0x270) == 0) {
    uVar5 = *(uint *)(iVar3 + 0x26c);
    if (uVar5 != 0) {
      *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x7dc);
      local_24 = uVar5;
      if (*(uint *)(param_1 + 0x474) <= uVar5) {
        local_24 = *(uint *)(param_1 + 0x474);
      }
      iVar6 = FUN_000495ec(param_1,local_24,&local_24);
      if (iVar6 != 0 && iVar6 != 0x51) {
        return iVar6;
      }
      if (local_24 == 0) {
        return 0;
      }
      *(uint *)(iVar3 + 0x270) = local_24;
      *(undefined4 *)(iVar3 + 0x274) = 0;
      *(uint *)(iVar3 + 0x26c) = *(int *)(iVar3 + 0x26c) - local_24;
      goto LAB_00042ff6;
    }
LAB_00043018:
    iVar2 = *(int *)(param_1 + 0xc);
    iVar6 = *(int *)(iVar2 + 0x268);
    iVar3 = FUN_000403f0(param_1,*(undefined4 *)(iVar2 + 0x108),iVar6 + *(int *)(iVar2 + 0x278),
                         0x9000 - *(int *)(iVar2 + 0x278),&local_24);
    if ((iVar3 == 0) &&
       ((local_24 != 0 &&
        (uVar5 = local_24 + *(int *)(iVar2 + 0x278), *(uint *)(iVar2 + 0x278) = uVar5, 3 < uVar5))))
    {
      iVar1 = FUN_00020c70(iVar6 + 2);
      uVar5 = iVar1 + 4;
      if (uVar5 <= *(uint *)(iVar2 + 0x278)) {
        if (0x24 < uVar5) {
          iVar2 = (uint)*(byte *)(iVar6 + 0x24) * 2;
          uVar4 = iVar2 + 0x27;
          if ((uVar4 <= uVar5) &&
             (iVar2 = FUN_00020c60(iVar6 + iVar2 + 0x25), uVar5 < uVar4 + iVar2)) {
            return 0x1a;
          }
        }
        *param_2 = iVar6;
      }
    }
  }
  else {
LAB_00042ff6:
    iVar6 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar6 + 0x270) != 0) {
      uVar5 = *(int *)(iVar6 + 0x270) - *(int *)(iVar6 + 0x274);
      iVar2 = FUN_00040090(param_1,*(undefined4 *)(iVar6 + 0x108),
                           *(int *)(iVar6 + 0x274) + *(int *)(param_1 + 0x7dc),uVar5,&local_24);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (uVar5 == local_24) {
        *(undefined4 *)(iVar6 + 0x270) = 0;
      }
      else {
        *(uint *)(iVar6 + 0x274) = local_24 + *(int *)(iVar6 + 0x274);
      }
      if ((*(int *)(iVar3 + 0x270) == 0) && (*(int *)(iVar3 + 0x26c) == 0)) goto LAB_00043018;
    }
    iVar3 = 0x51;
  }
  return iVar3;
}
