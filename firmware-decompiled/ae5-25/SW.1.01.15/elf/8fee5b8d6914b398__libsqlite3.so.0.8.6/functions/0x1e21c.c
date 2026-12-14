// 功能：实现 sqlite3_compileoption_used：处理相关业务逻辑；调用 sqlite3_strnicmp、strlen，使用字符串 "SQLITE_"，并访问全局量 LAB_0001e23a，根据条件分支处理。
// 名称：sqlite3_compileoption_used
// 地址：0x1e21c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_compileoption_used(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;

  iVar2 = sqlite3_strnicmp(param_1,"SQLITE_",7,param_4,param_4);
  if (iVar2 == 0) {
    param_1 = param_1 + 7;
  }
  else if (param_1 == (char *)0x0) {
    uVar7 = 0;
    goto LAB_0001e23a;
  }
  sVar3 = strlen(param_1);
  uVar7 = sVar3 & 0x3fffffff;
LAB_0001e23a:
  piVar4 = &DAT_000980bc;
  iVar2 = sqlite3_strnicmp(param_1,"COMPILER=gcc-9.2.1 20191025",uVar7);
  piVar5 = piVar4;
  if (iVar2 != 0) goto LAB_0001e268;
  bVar1 = (&DAT_000841c0)[(byte)"COMPILER=gcc-9.2.1 20191025"[uVar7]];
  do {
    piVar5 = piVar4;
    if ((bVar1 & 0x46) == 0) {
      return 1;
    }
LAB_0001e268:
    do {
      if (piVar5 == (int *)&DAT_000980cc) {
        return 0;
      }
      piVar4 = piVar5 + 1;
      iVar6 = *piVar5;
      iVar2 = sqlite3_strnicmp(param_1,iVar6,uVar7);
      piVar5 = piVar4;
    } while (iVar2 != 0);
    bVar1 = (&DAT_000841c0)[*(byte *)(iVar6 + uVar7)];
  } while( true );
}
