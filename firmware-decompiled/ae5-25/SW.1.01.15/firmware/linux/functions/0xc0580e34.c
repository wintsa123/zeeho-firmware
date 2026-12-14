// 功能：通过 IPC 向显示协处理器请求 UI 分辨率表。
// 名称：_Get_UI_Res
// 地址：0xc0580e34
// 组件：Linux
// 反编译器：Ghidra 12.2

int _Get_UI_Res(undefined4 param_1)

{
  int iVar1;

  iVar1 = IPC_FunctionCall(3,param_1,0x174);
  if (iVar1 != 0) {
    printk(&DAT_c0768298,"_Get_UI_Res",0x628,iVar1);
  }
  return iVar1;
}
