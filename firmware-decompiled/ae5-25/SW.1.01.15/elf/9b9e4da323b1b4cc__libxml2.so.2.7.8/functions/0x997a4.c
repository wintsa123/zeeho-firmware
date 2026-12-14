// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000955d8、FUN_000992a4，使用字符串 "NULL definition list"，并访问全局量 LAB_000997b6，根据条件分支处理。
// 名称：FUN_000997a4
// 地址：0x997a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000997a4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = param_2;
  if (param_2 == 0) {
    uVar2 = 0x25;
    pcVar3 = "NULL definition list";
LAB_000997b6:
    FUN_000955d8(param_1,uVar2,pcVar3,0,0,iVar4);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    do {
      if ((*(int *)(param_1 + 0x3c) == 0) && (*(int *)(param_1 + 0x40) == 0)) {
        uVar2 = 6;
        pcVar3 = (char *)0x0;
        goto LAB_000997b6;
      }
      iVar1 = FUN_000992a4(param_1,param_2);
      if (iVar1 < 0) {
        if (iVar1 == -1) {
          return 0xffffffff;
        }
        uVar2 = 0xffffffff;
      }
      param_2 = *(int *)(param_2 + 0x20);
    } while (param_2 != 0);
  }
  return uVar2;
}
