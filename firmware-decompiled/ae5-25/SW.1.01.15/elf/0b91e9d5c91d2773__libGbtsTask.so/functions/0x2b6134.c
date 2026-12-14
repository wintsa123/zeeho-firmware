// 功能：实现 CsrCmnListElementRemove：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemFree、__stack_chk_fail，使用字符串 "CsrCmnListElementRemove"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrCmnListElementRemove
// 地址：0x2b6134
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListElementRemove(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 == (int *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x2fef10,"CsrCmnListElementRemove");
      return;
    }
    goto LAB_002b61bc;
  }
  iVar2 = *param_2;
  piVar3 = (int *)param_2[1];
  if (piVar3 == (int *)0x0) {
    *param_1 = iVar2;
    if (iVar2 != 0) goto LAB_002b6154;
LAB_002b617e:
    param_1[1] = (int)piVar3;
  }
  else {
    *piVar3 = iVar2;
    iVar2 = *param_2;
    if (iVar2 == 0) goto LAB_002b617e;
LAB_002b6154:
    *(int **)(iVar2 + 4) = piVar3;
  }
  param_1[2] = param_1[2] + -1;
  if ((code *)param_1[5] != (code *)0x0) {
    (*(code *)param_1[5])(param_2);
  }
  if (iVar1 == __stack_chk_guard) {
    CsrPmemFree(param_2);
    return;
  }
LAB_002b61bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
