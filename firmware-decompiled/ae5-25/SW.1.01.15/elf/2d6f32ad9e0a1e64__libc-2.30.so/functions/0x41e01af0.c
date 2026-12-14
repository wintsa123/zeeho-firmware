// 功能：实现 fts64_close：清理、释放相关资源或注销对象；调用 free、fchdir、close、coprocessor_movefromRt，操作全局量 LAB_41e01b28，根据条件分支处理，包含循环遍历。
// 名称：fts64_close
// 地址：0x41e01af0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 fts64_close(int *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar3 = pvVar2;
    if (-1 < *(short *)((int)pvVar2 + 0x3c)) {
      do {
        while (pvVar2 = *(void **)((int)pvVar3 + 8), pvVar2 != (void *)0x0) {
          free(pvVar3);
          pvVar3 = pvVar2;
          if (*(short *)((int)pvVar2 + 0x3c) < 0) goto LAB_41e01b28;
        }
        pvVar2 = *(void **)((int)pvVar3 + 4);
        free(pvVar3);
        pvVar3 = pvVar2;
      } while (-1 < *(short *)((int)pvVar2 + 0x3c));
    }
LAB_41e01b28:
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[1];
  while (pvVar2 != (void *)0x0) {
    pvVar3 = *(void **)((int)pvVar2 + 8);
    free(pvVar2);
    pvVar2 = pvVar3;
  }
  free((void *)param_1[2]);
  free((void *)param_1[6]);
  if (-1 < param_1[0xb] << 0x1d) {
    iVar1 = fchdir(param_1[7]);
    if (iVar1 == 0) {
      close(param_1[7]);
      free(param_1);
      return 0;
    }
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar4 = *(int *)((undefined *)0x8 + iVar1);
    close(param_1[7]);
    if (iVar4 != 0) {
      free(param_1);
      *(int *)((undefined *)0x8 + iVar1) = iVar4;
      return 0xffffffff;
    }
  }
  free(param_1);
  return 0;
}
