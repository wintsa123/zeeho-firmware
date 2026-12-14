// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e318、FUN_0001b220，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024064
// 地址：0x24064
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00024064(undefined1 *param_1,undefined4 *param_2,int param_3,byte *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint local_30;
  uint local_2c [2];

  *(undefined1 *)(param_5 + 10) = 0;
  iVar3 = *(int *)(param_5 + 4);
  if ((int)((uint)*param_4 << 0x18) < 0) {
    uVar5 = FUN_0001e318(param_4,&local_30);
  }
  else {
    uVar5 = 1;
    local_30 = (uint)*param_4;
  }
  uVar4 = 0;
  if ((int)local_30 <= param_3 && uVar5 < local_30) {
    uVar4 = 0;
    uVar6 = local_30;
    do {
      iVar1 = 1;
      if ((int)((uint)param_4[uVar5] << 0x18) < 0) {
        iVar1 = FUN_0001e318(param_4 + uVar5,local_2c);
      }
      else {
        local_2c[0] = (uint)param_4[uVar5];
      }
      uVar5 = uVar5 + iVar1;
      uVar4 = uVar4 + 1;
      *(undefined1 *)(iVar3 + 10) = *param_1;
      uVar2 = *param_2;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
      iVar1 = FUN_0001b220(param_4 + uVar6,local_2c[0],iVar3);
      uVar6 = uVar6 + iVar1;
    } while ((uVar4 < *(ushort *)(param_5 + 8)) &&
            (iVar3 = iVar3 + 0x28, (int)uVar6 <= param_3 && uVar5 < local_30));
  }
  *(ushort *)(param_5 + 8) = uVar4;
  return;
}
