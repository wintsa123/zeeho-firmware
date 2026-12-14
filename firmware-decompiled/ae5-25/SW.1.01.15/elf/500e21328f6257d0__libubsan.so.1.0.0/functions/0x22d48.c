// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0002156c、FUN_0001f8b0、FUN_00021b20、abort，根据条件分支处理。
// 名称：FUN_00022d48
// 地址：0x22d48
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00022d48(void)

{
  int iVar1;
  undefined4 local_94 [36];

  iVar1 = FUN_0002156c(6);
  if (iVar1 != 0) {
    FUN_0001f8b0(local_94,0,0x8c);
    local_94[0] = 0;
    FUN_00021b20(6,local_94);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
