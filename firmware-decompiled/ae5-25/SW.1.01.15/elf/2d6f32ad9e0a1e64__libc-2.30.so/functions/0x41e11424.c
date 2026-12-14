// 功能：实现 __strncat_chk：处理相关业务逻辑；调用 __chk_fail，操作全局量 LAB_41e114aa、LAB_41e11442，根据条件分支处理，包含循环遍历。
// 名称：__strncat_chk
// 地址：0x41e11424
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __strncat_chk(char *param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;

  iVar2 = param_4;
  pcVar5 = param_1;
  while (iVar3 = iVar2 + -1, param_1 + param_4 != pcVar5) {
    if (*pcVar5 == '\0') {
      pcVar6 = pcVar5 + -1;
      if (param_3 < 4) {
        if (param_3 == 0) {
          return;
        }
        goto LAB_41e114aa;
      }
      cVar1 = *param_2;
      iVar4 = iVar2 - (param_3 & 0xfffffffc);
      *pcVar5 = cVar1;
      pcVar5 = pcVar6;
      pcVar6 = param_2;
      goto joined_r0x41e1145c;
    }
    iVar2 = iVar3;
    pcVar5 = pcVar5 + 1;
  }
LAB_41e11442:
                    /* WARNING: Subroutine does not return */
  __chk_fail();
joined_r0x41e1145c:
  if (cVar1 == '\0') {
    return;
  }
  param_2 = pcVar6 + 4;
  if (iVar2 == 1) goto LAB_41e11442;
  cVar1 = pcVar6[1];
  pcVar5[2] = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  if (iVar2 == 2) goto LAB_41e11442;
  cVar1 = pcVar6[2];
  pcVar5[3] = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  iVar3 = iVar2 + -4;
  if (iVar2 == 3) goto LAB_41e11442;
  cVar1 = pcVar6[3];
  pcVar6 = pcVar5 + 4;
  *pcVar6 = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  if (iVar4 == iVar3) {
    param_3 = param_3 & 3;
    if (param_3 == 0) goto LAB_41e114ca;
    if (iVar4 != 0) {
      iVar3 = iVar2 + -5;
LAB_41e114aa:
      iVar4 = iVar3;
      while( true ) {
        cVar1 = *param_2;
        pcVar6 = pcVar6 + 1;
        *pcVar6 = cVar1;
        if (cVar1 == '\0') {
          return;
        }
        if ((iVar3 + 1) - param_3 == iVar4) break;
        if (iVar4 == 0) goto LAB_41e11442;
        param_2 = param_2 + 1;
        iVar4 = iVar4 + -1;
      }
LAB_41e114ca:
      if (iVar4 != 0) {
        pcVar6[1] = '\0';
        return;
      }
    }
    goto LAB_41e11442;
  }
  if (iVar3 == 0) goto LAB_41e11442;
  cVar1 = *param_2;
  pcVar5[5] = cVar1;
  pcVar5 = pcVar6;
  iVar2 = iVar3;
  pcVar6 = param_2;
  goto joined_r0x41e1145c;
}
