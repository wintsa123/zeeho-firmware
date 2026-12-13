// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_000240dc
// 地址：0x240dc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000240dc(sigaction *param_1)

{
  sigaction *__act;
  undefined4 local_94 [35];

  sigaction(0xd,(sigaction *)0x0,param_1);
  __act = memcpy(local_94,param_1,0x8c);
  local_94[0] = 1;
  sigaction(0xd,__act,(sigaction *)0x0);
  return;
}
