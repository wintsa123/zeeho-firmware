// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// 名称：peek
// 地址：0x41cece5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::peek() */

uint __thiscall std::istream::peek(istream *this)

{
  int *piVar1;
  uint uVar2;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] == (sentry)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar2 = (uint)*(byte *)piVar1[2];
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x24))();
      if (uVar2 == 0xffffffff) {
        ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                   *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
      }
    }
  }
  return uVar2;
}
