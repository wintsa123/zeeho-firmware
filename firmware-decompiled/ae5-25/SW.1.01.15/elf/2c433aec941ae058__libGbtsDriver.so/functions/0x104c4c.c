// 功能：QCA6125 补丁 0x3f5cc，按第二参数选择直接通知或从 +0x132、+0x133 取上下界，将两端乘第三参数后按半字传给回调。
// 名称：FUN_00104c4c
// 地址：0x104c4c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3f5cc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104c4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;

  pcVar4 = (code *)*_DAT_0003f680;
  if (param_2 != 0) {
    (*pcVar4)(param_1,param_2,param_3,param_3,0,0);
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x133);
  uVar3 = (uint)*(byte *)(param_1 + 0x132);
  if (uVar3 < uVar2) {
    iVar1 = func_0x00055404(uVar2,uVar3);
    uVar2 = uVar3 * iVar1 & 0xff;
  }
  else if (uVar2 < uVar3) {
    iVar1 = func_0x00055404(uVar3,uVar2);
    uVar3 = uVar2 * iVar1 & 0xff;
  }
  (*pcVar4)(param_1,0,param_3 * uVar3 & 0xffff,param_3 * uVar2 & 0xffff,
            *(undefined2 *)(param_1 + 0x12a),*(undefined2 *)(param_1 + 0x142));
  return;
}
