// 功能：功能未能确认；检查条件 *param_3 == 4。
// 名称：mDNS_AddressIsLocalSubnet
// 地址：0x15a84c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_AddressIsLocalSubnet(int param_1,int param_2,int *param_3)

{
  int *piVar1;

  if (*param_3 == 4) {
    if ((short)param_3[1] != -0x157) {
      piVar1 = *(int **)(param_1 + 0x1fd4);
      while( true ) {
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        if ((((piVar1[0x50b] == 4) && (piVar1[0x50a] == param_2)) &&
            (*(char *)((int)piVar1 + 0x149b) != '\0')) &&
           (((piVar1[0x50c] ^ param_3[1]) & piVar1[0x511]) == 0)) break;
        piVar1 = (int *)*piVar1;
      }
    }
  }
  else {
    if (*param_3 != 6) {
      return 0;
    }
    if (((char)param_3[1] != -2) || ((*(byte *)((int)param_3 + 5) & 0xc0) != 0x80)) {
      piVar1 = *(int **)(param_1 + 0x1fd4);
      while( true ) {
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        if ((((piVar1[0x50b] == 6) && (param_2 == piVar1[0x50a])) &&
            ((*(char *)((int)piVar1 + 0x149b) != '\0' &&
             (((((piVar1[0x50c] ^ param_3[1]) & piVar1[0x511]) == 0 &&
               (((piVar1[0x50d] ^ param_3[2]) & piVar1[0x512]) == 0)) &&
              (((piVar1[0x50e] ^ param_3[3]) & piVar1[0x513]) == 0)))))) &&
           (((param_3[4] ^ piVar1[0x50f]) & piVar1[0x514]) == 0)) break;
        piVar1 = (int *)*piVar1;
      }
    }
  }
  return 1;
}
