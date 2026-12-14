// 功能：实现 nl_new_line：初始化、分配或创建对象并建立所需关联；调用 strlen、strncat、fputc，操作全局量 LAB_0001f718，根据条件分支处理，包含循环遍历。
// 名称：nl_new_line
// 地址：0x1f6f0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_new_line(int param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *__s;

  iVar2 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  if (0 < iVar2) {
    iVar3 = 0;
LAB_0001f718:
    do {
      if (*(FILE **)(param_1 + 0x1c) == (FILE *)0x0) {
        __s = *(char **)(param_1 + 0x20);
        if (__s != (char *)0x0) {
          sVar1 = strlen(__s);
          iVar3 = iVar3 + 1;
          strncat(__s," ",(*(int *)(param_1 + 0x24) + -1) - sVar1);
          iVar2 = *(int *)(param_1 + 4);
          if (iVar2 <= iVar3) break;
          goto LAB_0001f718;
        }
      }
      else {
        fputc(0x20,*(FILE **)(param_1 + 0x1c));
        iVar2 = *(int *)(param_1 + 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001f750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))(param_1,*(undefined4 *)(param_1 + 0x30));
  return;
}
