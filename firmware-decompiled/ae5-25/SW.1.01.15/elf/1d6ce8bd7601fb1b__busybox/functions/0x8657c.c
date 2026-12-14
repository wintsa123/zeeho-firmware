// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ce70、FUN_0009c6cc、FUN_0009c684、FUN_0009c6a8、FUN_0008b864，使用字符串 "%n%*s%n %n%*s%n %n%*s%n %n%*s%n %d %d"，并访问全局量 DAT_000d9de8，根据条件分支处理。
// 名称：FUN_0008657c
// 地址：0x8657c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0008657c(undefined4 param_1,undefined4 *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  param_2[4] = 0;
  param_2[5] = 0;
  puVar3 = param_3;
  do {
    if (param_3 == &DAT_000d9de8) {
      FUN_0009ce70(&DAT_000d9de8,&DAT_000d9dec);
      puVar3 = _DAT_000d9de8;
    }
    else {
      FUN_0009c6cc(puVar3,param_4,param_1);
    }
    iVar1 = FUN_0009c684(param_1);
    if ((iVar1 != 0) || (iVar1 = FUN_0009c6a8(param_1), iVar1 != 0)) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_0008b864(puVar3,10);
    if (iVar1 == 0) {
      FUN_0009cba0(param_1,&DAT_000c6767);
      puVar2 = (undefined4 *)FUN_000986b4();
      *puVar2 = 0x22;
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_0009d07a(puVar3," %n%*s%n %n%*s%n %n%*s%n %n%*s%n %d %d",&local_48,&local_44,
                         &local_40,&local_3c,&local_38,&local_34,&local_30,local_2c,param_2 + 4,
                         param_2 + 5);
  } while ((iVar1 < 2) || (puVar3[local_48] == '#'));
  puVar3[local_44] = 0;
  puVar3[local_3c] = 0;
  puVar3[local_34] = 0;
  puVar3[local_2c[0]] = 0;
  *param_2 = puVar3 + local_48;
  param_2[1] = puVar3 + local_40;
  param_2[2] = puVar3 + local_38;
  param_2[3] = puVar3 + local_30;
  return param_2;
}
