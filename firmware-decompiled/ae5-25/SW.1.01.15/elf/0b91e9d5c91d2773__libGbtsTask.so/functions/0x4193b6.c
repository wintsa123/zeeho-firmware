// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004193b6
// 地址：0x4193b6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_004193b6(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = thunk_EXT_FUN_b403100a(0x84020001,iVar2 + 0x180,6,param_4,param_4);
  if (iVar1 == 0) {
    *(uint *)(iVar2 + 0x300) = *(uint *)(iVar2 + 0x300) | 0x4000000;
  }
  else {
    iVar1 = thunk_EXT_FUN_b403100a(&DAT_52640005,iVar2 + 0x180,6);
    if (iVar1 == 0) {
      *(uint *)(iVar2 + 0x300) = *(uint *)(iVar2 + 0x300) | 0x8000000;
    }
  }
  thunk_EXT_FUN_b4031004(param_1);
  return;
}
