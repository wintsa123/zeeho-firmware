// 功能：功能未能确认；可见对 x_ReleasePos 的调用。
// 名称：x_ReleaseSubDoc
// 地址：0x18c434
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_ReleaseSubDoc(int) */

void __thiscall ECSDK_MARKUP::CMarkup::x_ReleaseSubDoc(CMarkup *this,int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1;
  do {
    uVar2 = uVar1;
    while (uVar1 = *(uint *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar2 >> 0x10) * 4) +
                             (uVar2 & 0xffff) * 0x20 + 0x14), uVar1 != 0) {
      uVar2 = uVar1;
    }
    while( true ) {
      uVar1 = x_ReleasePos(this,uVar2);
      if (uVar1 != 0 || uVar2 == param_1) break;
      uVar2 = *(uint *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar2 >> 0x10) * 4) +
                        (uVar2 & 0xffff) * 0x20 + 0x10);
    }
  } while (uVar2 != param_1);
  return;
}
