// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：FUN_0002e4c0
// 地址：0x2e4c0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e4c0(int param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  void *__ptr;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int local_1c [3];

  local_1c[0] = param_3[param_1 * -2 + -1];
  if (*param_2 == 0) {
    iVar4 = *param_3;
    piVar2 = (int *)param_3[1];
    *piVar2 = iVar4;
    *(int **)(iVar4 + 4) = piVar2;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x2e518);
    (*pcVar1)();
  }
  __ptr = (void *)FUN_0002e4a4(param_2,local_1c);
  puVar3 = (undefined4 *)param_3[1];
  piVar5 = (int *)*param_3;
  piVar2 = *(int **)((int)__ptr + 4);
  *puVar3 = piVar5;
  piVar5[1] = (int)puVar3;
  if (param_3 == piVar2) {
    if (param_3 == piVar5) {
      *(undefined4 *)((int)__ptr + 4) = 0;
      FUN_0002e46c(param_2,__ptr);
      free(__ptr);
    }
    else {
      *(int **)((int)__ptr + 4) = piVar5;
    }
  }
  return;
}
