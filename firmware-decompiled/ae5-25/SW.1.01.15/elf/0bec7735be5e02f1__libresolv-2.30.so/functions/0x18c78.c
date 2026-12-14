// 功能：实现 ns_makecanon：处理相关业务逻辑；调用 strlen、coprocessor_movefromRt、memcpy，操作全局量 LAB_00018cc0，根据条件分支处理，包含循环遍历。
// 名称：ns_makecanon
// 地址：0x18c78
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_makecanon(char *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  sVar5 = strlen(param_1);
  if (param_3 < sVar5 + 2) {
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x5a;
    return -1;
  }
  memcpy(param_2,param_1,sVar5 + 1);
  pcVar6 = param_2;
  if (sVar5 == 0) {
    iVar8 = 1;
  }
  else {
    cVar1 = param_2[sVar5 - 1];
    sVar4 = sVar5 - 1;
    pcVar3 = param_2 + (sVar5 - 1);
    while (sVar2 = sVar4, cVar1 == '.') {
      if (sVar2 == 0) {
        iVar8 = 1;
        *pcVar3 = '\0';
        goto LAB_00018cc0;
      }
      if (pcVar3[-1] == '\\') {
        if (sVar5 == 2) {
          iVar8 = 3;
          pcVar6 = param_2 + 2;
          goto LAB_00018cc0;
        }
        if (pcVar3[-2] != '\\') break;
      }
      *pcVar3 = '\0';
      cVar1 = pcVar3[-1];
      sVar4 = sVar2 - 1;
      pcVar3 = pcVar3 + -1;
      sVar5 = sVar2;
    }
    iVar8 = sVar5 + 1;
    pcVar6 = param_2 + sVar5;
  }
LAB_00018cc0:
  *pcVar6 = '.';
  param_2[iVar8] = '\0';
  return 0;
}
