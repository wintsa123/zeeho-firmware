// 功能：实现 GOMP_single_copy_end：复制、移动或整理数据；调用 coprocessor_movefromRt、FUN_000262d0、FUN_000256ac，根据条件分支处理。
// 名称：GOMP_single_copy_end
// 地址：0x1ed20
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_single_copy_end(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x48) = param_1;
    FUN_000262d0(iVar1 + 0x80);
  }
  FUN_000256ac();
  return;
}
