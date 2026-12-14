// 功能：QHash<int,float>::value：按键查找 QHash<int,float>，命中返回对应 float，未命中返回 0。
// 名称：value
// 地址：0x926d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<int, float>::value(int const&) const */

undefined4 __thiscall QHash<int,float>::value(QHash<int,float> *this,int *param_1)

{
  int *piVar1;

  if (*(int *)(*(int *)this + 0xc) != 0) {
    piVar1 = (int *)findNode(this,param_1,(uint *)0x0);
    if (*(int *)this != *piVar1) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
