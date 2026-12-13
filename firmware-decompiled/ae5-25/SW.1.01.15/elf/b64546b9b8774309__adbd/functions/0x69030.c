// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00069030
// 地址：0x69030
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069030(undefined1 *param_1,int param_2,void *param_3,size_t param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *local_10;
  int local_c;

  if ((int)param_4 < param_2 + -10) {
    *param_1 = 0;
    local_10 = param_1 + 2;
    param_1[1] = 2;
    iVar4 = (param_2 + -0xb) - param_4;
    iVar2 = FUN_00040b64(local_10,iVar4);
    if (iVar2 < 1) {
      uVar3 = 0;
    }
    else {
      for (local_c = 0; local_c < iVar4; local_c = local_c + 1) {
        cVar1 = *local_10;
        while (cVar1 == '\0') {
          iVar2 = FUN_00040b64(local_10,1);
          if (iVar2 < 1) {
            return 0;
          }
          cVar1 = *local_10;
        }
        local_10 = local_10 + 1;
      }
      memset(local_10,3,8);
      local_10[8] = '\0';
      memcpy(local_10 + 9,param_3,param_4);
      uVar3 = 1;
    }
  }
  else {
    FUN_00020326(4,0x6e,0x6e,"rsa_ssl.c",0x49);
    uVar3 = 0;
  }
  return uVar3;
}
