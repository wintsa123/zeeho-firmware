// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtoul、FUN_00020326、FUN_00042d94，使用字符串 "asn1_gen.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007ade0
// 地址：0x7ade0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ade0(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *local_10;
  ulong local_c;

  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    local_c = strtoul(param_1,&local_10,10);
    if (((local_10 == (char *)0x0) || (*local_10 == '\0')) || (param_1 + param_2 == local_10)) {
      if ((int)local_c < 0) {
        FUN_00020326(0xd,0xb4,0xbb,"asn1_gen.c",0x34c);
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_00042d94(param_3,local_c,1);
        if (iVar1 == 0) {
          FUN_00020326(0xd,0xb4,0x41,"asn1_gen.c",0x351);
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
