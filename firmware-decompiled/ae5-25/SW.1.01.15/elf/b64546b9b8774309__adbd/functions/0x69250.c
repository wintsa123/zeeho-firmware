// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00069250
// 地址：0x69250
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069250(void *param_1,int param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;

  if (param_2 < (int)param_4) {
    FUN_00020326(4,0x6b,0x6e,"rsa_none.c",0x46);
    uVar1 = 0;
  }
  else if ((int)param_4 < param_2) {
    FUN_00020326(4,0x6b,0x7a,"rsa_none.c",0x4c);
    uVar1 = 0;
  }
  else {
    memcpy(param_1,param_3,param_4);
    uVar1 = 1;
  }
  return uVar1;
}
