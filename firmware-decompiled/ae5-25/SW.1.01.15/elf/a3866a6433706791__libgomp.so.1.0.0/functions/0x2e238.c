// 功能：实现 acc_get_cuda_stream：查询、读取或获取所需数据；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：acc_get_cuda_stream
// 地址：0x2e238
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 acc_get_cuda_stream(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((((param_1 + 2U < 2 || -1 < param_1) && (*(int *)((undefined *)0x40 + iVar2) != 0)) &&
      (iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4), iVar2 != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x98), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002e26c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0;
}
