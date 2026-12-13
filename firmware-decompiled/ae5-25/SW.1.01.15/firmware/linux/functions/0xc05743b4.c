// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckCONTEXT_Construct 的调用。
// 名称：gckCOMMAND_Attach
// 地址：0xc05743b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCOMMAND_Attach(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                     undefined4 param_5)

{
  int iVar1;

  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c),0xffffffff
                            );
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = gckCONTEXT_Construct
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),
                     param_5,param_2);
  if (-1 < iVar1) {
    *param_3 = *(undefined4 *)(*param_2 + 0x18);
    *param_4 = *(undefined4 *)(*param_2 + 0x1c);
    iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c));
    if (-1 < iVar1) {
      return 0;
    }
  }
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c));
  return iVar1;
}
