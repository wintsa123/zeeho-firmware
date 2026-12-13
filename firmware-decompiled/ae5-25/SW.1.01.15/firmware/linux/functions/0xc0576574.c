// 功能：功能未能确认；可见对 __task_pid_nr_ns、strlen 的调用。
// 名称：gckOS_BinaryTrace
// 地址：0xc0576574
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckOS_BinaryTrace(char *param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_118 [8];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined1 auStack_fc [224];

  iVar3 = 0;
  if (param_3 != (char *)0x0) {
    cVar2 = *param_3;
    if (cVar2 == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      do {
        bVar4 = cVar2 == '%';
        param_3 = param_3 + 1;
        cVar2 = *param_3;
        if (bVar4) {
          iVar3 = iVar3 + 1;
        }
      } while (cVar2 != '\0');
    }
  }
  uStack_110 = 0x7fffffff;
  uStack_10c = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_118 & 0xffffe000) + 0xc),4,0);
  uStack_108 = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_118 & 0xffffe000) + 0xc),0);
  uStack_104 = param_2;
  iStack_100 = iVar3;
  sVar1 = strlen(param_1);
  mmiocpy(auStack_fc,param_1,sVar1 + 1);
  if (iVar3 == 0) {
    return;
  }
  return;
}
