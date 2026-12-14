// 功能：实现 equal：检查条件或比较数据并返回判断结果；操作全局量 LAB_0024231e，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：equal
// 地址：0x242308
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >::equal(std::istreambuf_iterator<char,
   std::char_traits<char> > const&) const */

uint __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::equal
          (istreambuf_iterator<char,std::char_traits<char>> *this,istreambuf_iterator *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  piVar1 = *(int **)this;
  if (piVar1 == (int *)0x0) {
    uVar3 = 1;
  }
  else if (*(int *)(this + 4) == -1) {
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar3 = (uint)*(byte *)piVar1[2];
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 0x24))();
      if (uVar3 == 0xffffffff) {
        uVar3 = 1;
        *(undefined4 *)this = 0;
        goto LAB_0024231e;
      }
    }
    *(uint *)(this + 4) = uVar3;
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
  }
LAB_0024231e:
  piVar1 = *(int **)param_1;
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 4) == -1) {
      if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar2 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x24))();
        if (uVar2 == 0xffffffff) {
          *(undefined4 *)param_1 = 0;
          return uVar3;
        }
      }
      *(uint *)(param_1 + 4) = uVar2;
    }
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}
