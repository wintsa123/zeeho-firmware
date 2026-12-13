// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：gcoOS_PrintStrSafe
// 地址：0x36350
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoOS_PrintStrSafe(int param_1,uint param_2,uint *param_3,char *param_4,undefined1 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack00000000;

  uVar2 = *param_3;
  if ((uVar2 < param_2) &&
     (iVar1 = vsnprintf((char *)(param_1 + uVar2),(param_2 - 1) - uVar2,param_4,&param_5), 0 < iVar1
     )) {
    *param_3 = iVar1 + *param_3;
  }
  return 0;
}
