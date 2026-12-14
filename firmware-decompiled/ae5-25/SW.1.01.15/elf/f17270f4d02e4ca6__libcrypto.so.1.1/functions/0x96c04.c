// 功能：实现 BUF_MEM_new_ex：初始化、分配或创建对象并建立所需关联；调用 BUF_MEM_new，根据条件分支处理。
// 名称：BUF_MEM_new_ex
// 地址：0x96c04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BUF_MEM_new_ex(size_t param_1)

{
  BUF_MEM *pBVar1;

  pBVar1 = BUF_MEM_new();
  if (pBVar1 != (BUF_MEM *)0x0) {
    pBVar1[1].length = param_1;
  }
  return;
}
