// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：gcoOS_PrintStrVSafe
// 地址：0x36388
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoOS_PrintStrVSafe(int param_1,uint param_2,uint *param_3,char *param_4,__gnuc_va_list param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_3;
  if (param_2 <= uVar2) {
    return 0;
  }
  iVar1 = vsnprintf((char *)(param_1 + uVar2),(param_2 - 1) - uVar2,param_4,param_5);
  if (0 < iVar1) {
    *param_3 = iVar1 + *param_3;
  }
  return 0;
}
