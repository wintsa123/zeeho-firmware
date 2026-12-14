// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002c2a0、FUN_0002361c、FUN_0002bf8a、FUN_0009cab8，使用字符串 "cms_enc.c"，并访问全局量 DAT_000d0348，根据条件分支处理。
// 名称：FUN_0009cb26
// 地址：0x9cb26
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cb26(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_00020326(0x2e,0x7b,0x82,"cms_enc.c",0xe7);
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      iVar1 = FUN_0002c2a0(*param_1);
      if (iVar1 != 0x1a) {
        FUN_00020326(0x2e,0x7b,0x7a,"cms_enc.c",0xf8);
        return 0;
      }
    }
    else {
      uVar2 = FUN_0002361c(&DAT_000d0348);
      param_1[1] = uVar2;
      if (param_1[1] == 0) {
        FUN_00020326(0x2e,0x7b,0x41,"cms_enc.c",0xef);
        return 0;
      }
      uVar2 = FUN_0002bf8a(0x1a);
      *param_1 = uVar2;
      *(undefined4 *)param_1[1] = 0;
    }
    uVar2 = FUN_0009cab8(*(undefined4 *)(param_1[1] + 4),param_2,param_3,param_4);
  }
  return uVar2;
}
