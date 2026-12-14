// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、FUN_0002e4a4、FUN_0002e46c、free，根据条件分支处理，读写参数对象字段。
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
