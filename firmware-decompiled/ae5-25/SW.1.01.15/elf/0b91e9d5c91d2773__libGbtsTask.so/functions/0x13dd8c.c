// 功能：实现 CsrBtOpenDir：初始化、分配或创建对象并建立所需关联；调用 strlen、CsrPmemAlloc、strcpy、strcat、CsrDirFindFirst，操作全局量 LAB_0013ddfc，根据条件分支处理。
// 名称：CsrBtOpenDir
// 地址：0x13dd8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpenDir(char *param_1)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  char *__s;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)0x0;
    if (*param_1 != '\0') {
      sVar2 = strlen(param_1);
      if (param_1[sVar2 - 1] == '\\' || param_1[sVar2 - 1] == '/') {
        __s = "*";
      }
      else {
        __s = "";
      }
      piVar3 = (int *)CsrPmemAlloc(0x40);
      if (piVar3 != (int *)0x0) {
        sVar4 = strlen(__s);
        pcVar5 = (char *)CsrPmemAlloc(sVar4 + sVar2 + 1);
        piVar3[0xf] = (int)pcVar5;
        if (pcVar5 != (char *)0x0) {
          pcVar5 = strcpy(pcVar5,param_1);
          strcat(pcVar5,__s);
          iVar6 = CsrDirFindFirst(piVar3[0xf],piVar3 + 1);
          *piVar3 = iVar6;
          if (iVar6 == 0) {
            CsrPmemFree(piVar3[0xf]);
            CsrPmemFree(piVar3);
            piVar7 = (int *)0x0;
          }
          else {
            piVar3[0xe] = 0;
            piVar7 = piVar3;
          }
          goto LAB_0013ddfc;
        }
      }
      piVar7 = (int *)0x0;
      CsrPmemFree(piVar3);
    }
  }
LAB_0013ddfc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar7);
  }
  return;
}
