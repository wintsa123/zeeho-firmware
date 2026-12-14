// 功能：实现 __res_close：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、__res_iclose，根据条件分支处理。
// 名称：__res_close
// 地址：0x13a3c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __res_close(void)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(*piVar1 + 8) << 0x1f < 0) {
    __res_iclose(*piVar1,0);
    return;
  }
  return;
}
