// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011d64、FUN_41011d84、FUN_41011bc0、software_udf，使用字符串 "/dev/null"，并访问全局量 DAT_41029954，根据条件分支处理。
// 名称：FUN_410117a8
// 地址：0x410117a8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_410117a8(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_80 [16];
  uint local_70;
  int local_60;
  int iStack_5c;

  iVar2 = FUN_41011d64(param_1,1);
  if ((iVar2 == -1) && (DAT_41029954 == 9)) {
    if (param_2 == 0x8000) {
      iVar2 = 0x103;
      pcVar3 = "/dev/null";
    }
    else {
      iVar2 = 0x107;
      pcVar3 = "/dev/full";
    }
    iVar4 = FUN_41011d84(pcVar3,param_2,0);
    if ((((param_1 != iVar4) || (iVar4 = FUN_41011bc0(3,param_1,auStack_80), iVar4 != 0)) ||
        ((local_70 & 0xf000) != 0x2000)) || (iStack_5c != 0 || local_60 != iVar2)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x41011808);
      (*pcVar1)();
    }
  }
  return;
}
