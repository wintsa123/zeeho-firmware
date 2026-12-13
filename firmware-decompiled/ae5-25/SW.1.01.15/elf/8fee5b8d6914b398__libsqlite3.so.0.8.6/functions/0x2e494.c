// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_0002e494
// 地址：0x2e494
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint * FUN_0002e494(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  if (param_2 == (uint *)0x0) {
    uVar4 = FUN_0001d5c0(param_1,0,8,0);
    param_2 = (uint *)uVar4;
    if (param_2 == (uint *)0x0) {
      if (param_3 == 0) {
        return (uint *)0x0;
      }
      FUN_00025c58(param_1,param_3);
      return (uint *)0x0;
    }
    *param_2 = 0;
    uVar1 = FUN_0001d5c0(param_1,(int)((ulonglong)uVar4 >> 0x20),0x14,0);
    param_2[1] = uVar1;
    if (uVar1 == 0) {
LAB_0002e502:
      if (param_3 != 0) {
        FUN_00025c58(param_1,param_3);
      }
      FUN_00025ccc(param_1,param_2);
      return (uint *)0x0;
    }
    uVar3 = *param_2;
  }
  else {
    uVar3 = *param_2;
    if ((uVar3 - 1 & uVar3) == 0) {
      uVar1 = FUN_0002b920(param_1,param_2[1],uVar3 * 0x28);
      if (uVar1 == 0) goto LAB_0002e502;
      uVar3 = *param_2;
      param_2[1] = uVar1;
    }
    else {
      uVar1 = param_2[1];
    }
  }
  *param_2 = uVar3 + 1;
  iVar2 = uVar1 + uVar3 * 0x14;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(int *)(uVar1 + uVar3 * 0x14) = param_3;
  return param_2;
}
