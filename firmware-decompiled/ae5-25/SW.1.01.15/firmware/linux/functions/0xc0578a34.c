// 功能：功能未能确认；可见对 gckOS_AllocateMemory、gckOS_Allocate 的调用。
// 名称：gckHEAP_Construct
// 地址：0xc0578a34
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHEAP_Construct(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *apuStack_24 [2];

  apuStack_24[0] = (undefined4 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    iVar2 = gckOS_AllocateMemory(param_1,0x48,apuStack_24);
    puVar1 = apuStack_24[0];
    if (iVar2 < 0) {
      return iVar2;
    }
    *apuStack_24[0] = 0x50414548;
    apuStack_24[0][6] = 0;
    apuStack_24[0][7] = 0;
    apuStack_24[0][8] = 0;
    apuStack_24[0][9] = 0;
    apuStack_24[0][10] = 0;
    apuStack_24[0][0xb] = 0;
    apuStack_24[0][0xe] = 0;
    apuStack_24[0][0xf] = 0;
    apuStack_24[0][0x10] = 0;
    apuStack_24[0][0x11] = 0;
    apuStack_24[0][1] = param_1;
    apuStack_24[0][3] = param_2;
    apuStack_24[0][4] = 0;
    apuStack_24[0][5] = 0;
    apuStack_24[0][0xc] = 0;
    apuStack_24[0][0xd] = 0;
    if (apuStack_24[0] != (undefined4 *)0xfffffff8) {
      iVar2 = gckOS_Allocate(param_1,0xc);
      if (iVar2 == 0) {
        __mutex_init(puVar1[2],"*(struct mutex **)&heap->mutex",&DAT_c0849780);
      }
      else if (iVar2 < 0) {
        if (puVar1 == (undefined4 *)0x0) {
          return iVar2;
        }
        gckOS_FreeMemory(param_1,puVar1);
        return iVar2;
      }
      *param_3 = puVar1;
      return 0;
    }
  }
  return -1;
}
