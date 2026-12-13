// 功能：功能未能确认；可见对 vsnprintf、__android_log_print 的调用。
// 名称：MFiLogTypePureVNL
// 地址：0x14f9c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogTypePureVNL(undefined4 param_1,int param_2,char *param_3,__gnuc_va_list param_4)

{
  char *__s;
  undefined4 uVar1;

  if (((&DAT_0002718c)[param_2] == '\0') || (__s = malloc(0x200), __s == (char *)0x0)) {
    return;
  }
  vsnprintf(__s,0x200,param_3,param_4);
  switch(param_2) {
  case 0:
    uVar1 = 6;
    goto LAB_00014fde;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto <EXTERNAL>_free;
  }
  uVar1 = 4;
LAB_00014fde:
  __android_log_print(uVar1,param_1,&DAT_00015855,__s);
<EXTERNAL>_free:
  free(__s);
  return;
}
