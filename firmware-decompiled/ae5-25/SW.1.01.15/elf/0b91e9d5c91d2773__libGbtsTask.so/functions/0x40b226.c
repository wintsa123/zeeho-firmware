// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b226
// 地址：0x40b226
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0040b226(uint param_1,int param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_2 == 0) {
    *param_5 = param_3 + 1 & 0xfffe0005;
    *param_6 = param_4 + 1U & 0xfffe0005;
    return;
  }
  if (param_4 == 0) {
    *param_5 = param_1 + 1 & 0xfffe0005;
    *param_6 = param_2 + 1U & 0xfffe0005;
    return;
  }
  uVar1 = thunk_EXT_FUN_b403100a(param_1 << 8);
  uVar2 = thunk_EXT_FUN_b403100a(param_3 << 8,param_4);
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  if (param_3 <= param_1) {
    param_1 = param_3;
  }
  iVar3 = thunk_EXT_FUN_b403100a(param_1 << 8,uVar2);
  *param_5 = param_1 + 1 & 0x8e6807ff;
  *param_6 = iVar3 + 1U & 0x8e6807ff;
  return;
}
