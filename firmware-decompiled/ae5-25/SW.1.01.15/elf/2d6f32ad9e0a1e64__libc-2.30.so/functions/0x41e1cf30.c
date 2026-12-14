// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e1cb20、__assert_fail、FUN_41e1cba4、FUN_41e1cc54、FUN_41e1cecc，使用字符串 "conf->__refcount > 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e1cf30
// 地址：0x41e1cf30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41e1cf30(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  if ((*(int *)(param_1 + 8) << 0x1f < 0) &&
     (puVar1 = (uint *)FUN_41e1cb20(), puVar1 != (uint *)0x0)) {
    uVar3 = *(uint *)(param_1 + 0x1f0) ^ 0x48af8061;
    if ((uVar3 < *puVar1) && (piVar4 = *(int **)(puVar1[2] + uVar3 * 4), -1 < (int)piVar4 << 0x1f))
    {
      if (*piVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("conf->__refcount > 0","resolv_conf.c",0xd6,"resolv_conf_get_1");
      }
      *piVar4 = *piVar4 + 1;
      FUN_41e1cba4();
      iVar2 = FUN_41e1cc54(param_1,piVar4);
      if (iVar2 == 0) {
        FUN_41e1cecc(piVar4);
        return (int *)0x0;
      }
      return piVar4;
    }
    FUN_41e1cba4();
  }
  return (int *)0x0;
}
