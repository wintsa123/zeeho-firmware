// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、read、FUN_41e29968，操作全局量 LAB_41e29b88、LAB_41e29bc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e29b78
// 地址：0x41e29b78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t FUN_41e29b78(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  size_t __nbytes;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __nbytes = param_3;
LAB_41e29b88:
  do {
    sVar1 = read(param_1,param_2,__nbytes);
    if (sVar1 == 0xffffffff) {
      iVar2 = *(int *)((undefined *)0x8 + iVar3);
      if (iVar2 == 4) goto LAB_41e29b88;
    }
    else {
      if (0 < (int)sVar1) {
        __nbytes = __nbytes - sVar1;
        param_2 = (void *)((int)param_2 + sVar1);
        if (__nbytes == 0) {
          return param_3;
        }
        goto LAB_41e29b88;
      }
      if (sVar1 == 0) goto LAB_41e29bc8;
      iVar2 = *(int *)((undefined *)0x8 + iVar3);
    }
    if ((iVar2 != 0xb) || (iVar2 = FUN_41e29968(param_1,200), iVar2 < 1)) {
      if ((int)sVar1 < 0) {
        return sVar1;
      }
LAB_41e29bc8:
      return param_3 - __nbytes;
    }
  } while( true );
}
