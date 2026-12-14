// 功能：实现 dm_free_sm_keys：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，包含循环遍历。
// 名称：dm_free_sm_keys
// 地址：0x28b2ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_free_sm_keys(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 auStack_44 [4];
  undefined4 uStack_34;
  int local_2c;

  auStack_44[0] = param_3;
  auStack_44[1] = param_4;
  param_2 = param_2 & 0xffff;
  auStack_44[2] = param_5;
  auStack_44[3] = param_6;
  uStack_34 = param_7;
  local_2c = __stack_chk_guard;
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      switch(param_2 & 7) {
      case 1:
      case 2:
      case 4:
      case 5:
        CsrPmemFree(auStack_44[uVar1]);
      }
      param_2 = param_2 >> 3;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 != 5 && param_2 != 0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
