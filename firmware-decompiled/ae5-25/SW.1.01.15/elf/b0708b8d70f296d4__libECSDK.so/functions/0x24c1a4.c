// 功能：功能未能确认；通过 *piVar1 + 0x24 处的函数指针间接调用。
// 名称：equal
// 地址：0x24c1a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t>
   >::equal(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > const&) const */

bool __thiscall
std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
          (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this,istreambuf_iterator *param_1
          )

{
  int *piVar1;
  int iVar2;
  bool bVar3;

  piVar1 = *(int **)this;
  bVar3 = true;
  if ((piVar1 != (int *)0x0) && (bVar3 = false, *(int *)(this + 4) == -1)) {
    if ((int *)piVar1[2] < (int *)piVar1[3]) {
      iVar2 = *(int *)piVar1[2];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x24))();
    }
    bVar3 = iVar2 == -1;
    if (bVar3) {
      *(undefined4 *)this = 0;
    }
    else {
      *(int *)(this + 4) = iVar2;
    }
  }
  piVar1 = *(int **)param_1;
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 4) == -1) {
      if ((int *)piVar1[2] < (int *)piVar1[3]) {
        iVar2 = *(int *)piVar1[2];
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 0x24))();
      }
      if (iVar2 == -1) {
        *(undefined4 *)param_1 = 0;
        return bVar3;
      }
      *(int *)(param_1 + 4) = iVar2;
    }
    bVar3 = (bool)(bVar3 ^ 1);
  }
  return bVar3;
}
