// 功能：实现 xmlFreePropList：清理、释放相关资源或注销对象；调用 xmlFreeProp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlFreePropList
// 地址：0x4a124
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreePropList(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    xmlFreeProp(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}
