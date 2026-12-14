// 功能：QHash<QString,unsigned char>::value(QString const&, unsigned char const&) const：哈希非空且找到键时返回对应节点的字节值，否则返回默认值。
// 名称：value
// 地址：0x41d42
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, unsigned char>::value(QString const&, unsigned char const&) const */

uchar __thiscall
QHash<QString,unsigned_char>::value
          (QHash<QString,unsigned_char> *this,QString *param_1,uchar *param_2)

{
  int *piVar1;

  if (*(int *)(*(int *)this + 0xc) != 0) {
    piVar1 = (int *)findNode(this,param_1,(uint *)0x0);
    if (*(int *)this != *piVar1) {
      return *(uchar *)(*piVar1 + 0xc);
    }
  }
  return *param_2;
}
