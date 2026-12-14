// 功能：关闭 console 驱动：console_lock 下调用驱动 shutdown 回调并解锁。
// 名称：con_shutdown
// 地址：0xc056127c
// 组件：Linux
// 反编译器：Ghidra 12.2

void con_shutdown(int param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x168);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0561294);
    (*pcVar1)();
  }
  console_lock();
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  console_unlock();
  return;
}
