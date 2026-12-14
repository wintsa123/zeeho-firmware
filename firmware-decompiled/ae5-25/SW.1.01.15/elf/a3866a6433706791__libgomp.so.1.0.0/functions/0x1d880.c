// 功能：实现 GOMP_loop_ull_ordered_runtime_next：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、GOMP_loop_ull_ordered_static_next、GOMP_loop_ull_ordered_dynamic_next、GOMP_loop_ull_ordered_guided_next、abort，按多分支选择处理路径。
// 名称：GOMP_loop_ull_ordered_runtime_next
// 地址：0x1d880
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_loop_ull_ordered_runtime_next(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  switch(**(undefined4 **)(iVar1 + 0xc)) {
  case 1:
  case 4:
    GOMP_loop_ull_ordered_static_next();
    return;
  case 2:
    GOMP_loop_ull_ordered_dynamic_next();
    return;
  case 3:
    GOMP_loop_ull_ordered_guided_next();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}
