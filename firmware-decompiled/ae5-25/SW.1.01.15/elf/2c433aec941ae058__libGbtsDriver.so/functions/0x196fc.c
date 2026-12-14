// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 time、driver_get_log_level、FUN_000365f0、fprintf、get_enc_pwdtype，使用字符串 "[GOC-D] %s %ld B/s len:%d%s"，并访问全局量 LAB_000197c8，根据条件分支处理。
// 名称：FUN_000196fc
// 地址：0x196fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000196fc(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  time_t tVar6;
  long param3;
  uint uVar7;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
LAB_000197c8:
    tVar6 = time((time_t *)0x0);
    if (DAT_0013146c == 0) {
      DAT_0013146c = tVar6;
    }
    if (tVar6 - DAT_0013146c < 2) {
      uVar5 = 0;
    }
    else {
      iVar3 = driver_get_log_level();
      if (1 < iVar3) {
        param3 = FUN_000365f0(DAT_00131470,tVar6 - DAT_0013146c);
        fprintf(stdout,"[GOC-D] %s %ld B/s len:%d%s","errxdsnv",param3,0,"\n");
      }
      uVar5 = 0;
      DAT_00131470 = 0;
      DAT_0013146c = tVar6;
    }
  }
  else {
    iVar3 = get_enc_pwdtype();
    if (iVar3 == 0xb2) {
      sVar4 = strlen(param_1);
      if (sVar4 < 6) goto LAB_000197c8;
      for (uVar7 = 0; uVar7 < sVar4; uVar7 = uVar7 + 1) {
        cVar1 = param_1[uVar7];
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_000197c8;
      }
    }
    else {
      sVar4 = strlen(param_1);
      if (sVar4 != 0x18) goto LAB_000197c8;
      for (iVar3 = 0; iVar3 < 0x18; iVar3 = iVar3 + 1) {
        cVar1 = param_1[iVar3];
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_000197c8;
      }
    }
    strcpy(param_2,param_1);
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      uVar5 = 1;
    }
    else {
      fprintf(stderr,"[GOC-E] real xdsn:%s%s",param_2,"\n");
      uVar5 = 1;
    }
  }
  return uVar5;
}
