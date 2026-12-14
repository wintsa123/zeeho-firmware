// 功能：QCA6125 补丁 0x2a8e8，构造 82 f7 ef 41 开头的记录，按第四参数决定是否置位掩码 4，并在尾部按偶数长度补齐。
// 名称：FUN_000eff68
// 地址：0xeff68
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a8e8 独立重导。正文中的绝对地址按内层镜像解释。
uint FUN_000eff68(undefined1 *param_1,ushort param_2,int param_3,uint param_4,ushort param_5,
                 int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uStack_30;
  undefined2 uStack_20;

  *param_1 = 0x82;
  param_1[1] = 0xf7;
  param_1[2] = 0xef;
  param_1[3] = 0x41;
  uStack_20 = param_2;
  if (param_4 != 0) {
    uStack_20 = param_2 | 4;
  }
  param_1[4] = (undefined1)uStack_20;
  param_1[5] = uStack_20._1_1_;
  uVar1 = 6;
  if (param_4 != 0) {
    param_1[6] = (char)param_4;
    uVar1 = 7;
  }
  uStack_30 = 0;
  if (param_4 != 0) {
    do {
      iVar3 = (uint)uStack_30 * 4;
      param_1[uVar1] = **(undefined1 **)(param_3 + iVar3);
      uVar1 = uVar1 + 1 & 0xffff;
      param_1[uVar1] = *(undefined1 *)(*(int *)(param_3 + iVar3) + 1);
      uVar1 = uVar1 + 1 & 0xffff;
      func_0x00055434(param_1 + uVar1,*(undefined4 *)(*(int *)(param_3 + iVar3) + 4),
                      *(undefined1 *)(*(int *)(param_3 + iVar3) + 1));
      uVar2 = uStack_30 + 1;
      uStack_30 = (ushort)uVar2;
      uVar1 = *(byte *)(*(int *)(param_3 + iVar3) + 1) + uVar1 & 0xffff;
    } while ((uVar2 & 0xffff) < param_4);
  }
  param_5 = (ushort)(param_6 << 4) | param_5;
  uStack_30._0_1_ = (undefined1)param_5;
  param_1[uVar1] = (undefined1)uStack_30;
  uStack_30._1_1_ = (undefined1)(param_5 >> 8);
  param_1[uVar1 + 1] = uStack_30._1_1_;
  uVar1 = uVar1 + 2 & 0xffff;
  if (param_7 != 0) {
    func_0x00055434(param_1 + uVar1,param_7,param_6);
  }
  uVar1 = uVar1 + param_6 & 0xffff;
  param_1[uVar1] = 0;
  param_1[uVar1 + 1] = 0xc0;
  uVar2 = uVar1 + 2 & 0xffff;
  if ((uVar1 + 2 & 1) != 0) {
    param_1[uVar2] = 0;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  return uVar2;
}
