// 功能：实现 CsrBtDigestValidate：检查条件或比较数据并返回判断结果；调用 CsrBtGetDigest、memcmp、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtDigestValidate
// 地址：0x159358
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtDigestValidate(void)

{
  int iVar1;
  void *in_r3;
  undefined1 auStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrBtGetDigest();
  iVar1 = memcmp(in_r3,auStack_2c,0x10);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 == 0);
  }
  return;
}
