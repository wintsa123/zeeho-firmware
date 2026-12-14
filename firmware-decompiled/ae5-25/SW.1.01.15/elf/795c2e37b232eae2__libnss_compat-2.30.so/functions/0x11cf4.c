// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __internal_setnetgrent、__internal_getnetgrent_r、__internal_endnetgrent、FUN_000116e0、FUN_00013b34，操作全局量 DAT_000251cc、DAT_000250c9，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011cf4
// 地址：0x11cf4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011cf4(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  char *__s;
  undefined4 uVar4;
  char *local_38;
  undefined1 auStack_34 [4];
  char *local_30;
  char *local_2c [2];

  local_38 = (char *)0x0;
  if (DAT_000251cc == (code *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    if (DAT_000250c9 != '\0') {
      DAT_000250fc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      DAT_00025104._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      DAT_00025104._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_0002511c._0_4_ = 0;
      DAT_000250fc._0_4_ = 0;
      DAT_0002510c._0_4_ = 0;
      DAT_00025114._0_4_ = 0;
      DAT_0002511c._4_4_ = 0;
      DAT_0002510c._4_4_ = DAT_000250fc._4_4_;
      DAT_00025114._4_4_ = DAT_000250fc._4_4_;
      uRam00025124 = DAT_000250fc._4_4_;
      __internal_setnetgrent(param_2,&DAT_000250fc);
      DAT_000250c9 = '\0';
    }
LAB_00011d42:
    do {
      do {
        iVar1 = __internal_getnetgrent_r
                          (auStack_34,&local_30,local_2c,&DAT_000250fc,param_3,param_4,param_5);
        if (iVar1 != 1) {
          __internal_endnetgrent(&DAT_000250fc);
          DAT_000250c8 = 0;
          FUN_000116e0(&DAT_000250e0);
          return 2;
        }
      } while ((local_30 == (char *)0x0) || (*local_30 == '-'));
      if (local_2c[0] != (char *)0x0) {
        if ((local_38 == (char *)0x0) && (iVar1 = FUN_00013b34(&local_38), iVar1 != 0)) {
          __internal_endnetgrent(&DAT_000250fc);
          DAT_000250c8 = 0;
          FUN_000116e0(&DAT_000250e0);
          return 0xffffffff;
        }
        iVar1 = strcmp(local_38,local_2c[0]);
        if (iVar1 != 0) goto LAB_00011d42;
      }
      uVar2 = FUN_00011804(&DAT_000250e0);
      if (param_4 < uVar2) {
        *param_5 = 0x22;
        return 0xfffffffe;
      }
      param_4 = param_4 - uVar2;
      iVar1 = (*DAT_000251cc)(local_30,param_1,param_3,param_4,param_5);
      if (iVar1 != 1) goto LAB_00011d42;
      __s = (char *)*param_1;
      sVar3 = strlen(__s);
      iVar1 = FUN_000118c0(__s,sVar3,&DAT_000250d4);
    } while (iVar1 != 0);
    FUN_00011c50(*param_1);
    FUN_00011900(param_1,&DAT_000250e0,param_3 + param_4);
    uVar4 = 1;
  }
  return uVar4;
}
