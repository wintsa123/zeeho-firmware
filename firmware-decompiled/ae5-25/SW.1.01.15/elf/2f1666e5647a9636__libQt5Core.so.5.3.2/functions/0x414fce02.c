// 功能：实现 erase：清理、释放相关资源或注销对象；调用 QListData::erase、remove，返回处理结果。
// 名称：erase
// 地址：0x414fce02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::erase(void**) */

int __thiscall QListData::erase(QListData *this,void **param_1)

{
  int iVar1;

  iVar1 = (int)param_1 - (*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4) >> 2;
  remove(this,iVar1);
  return *(int *)this + 0x10 + (iVar1 + *(int *)(*(int *)this + 8)) * 4;
}
