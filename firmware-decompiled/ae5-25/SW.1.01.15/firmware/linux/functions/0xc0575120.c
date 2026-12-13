// 功能：功能未能确认；可见对 gckKERNEL_FindDatabase、gckOS_AcquireMutex 的调用。
// 名称：gckKERNEL_FindProcessDB
// 地址：0xc0575120
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_FindProcessDB
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
              int param_6)

{
  int iVar1;
  int iStack_1c;

  if (param_5 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = gckKERNEL_FindDatabase(param_1,param_2,0,&iStack_1c);
    if ((-1 < iVar1) &&
       (iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                                   *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff),
       -1 < iVar1)) {
      iVar1 = *(int *)(iStack_1c + (param_5 % 0x30 + 0xea) * 4);
      do {
        if (iVar1 == 0) {
          iVar1 = -0x11;
LAB_c05751ae:
          gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
          return iVar1;
        }
        if ((param_4 == *(int *)(iVar1 + 8)) && (param_5 == *(uint *)(iVar1 + 0xc))) {
          if (((param_6 == 0) || (iVar1 = gckOS_MemCopy(param_6,iVar1,0x18), -1 < iVar1)) &&
             (iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                                         *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40)),
             -1 < iVar1)) {
            return 0;
          }
          goto LAB_c05751ae;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while( true );
    }
  }
  return iVar1;
}
