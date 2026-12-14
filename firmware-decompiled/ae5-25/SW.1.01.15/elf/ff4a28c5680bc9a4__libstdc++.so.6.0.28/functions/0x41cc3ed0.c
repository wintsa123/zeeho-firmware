// 功能：实现 _M_initialize_ctype：初始化、分配或创建对象并建立所需关联；调用 __uselocale、wctob、btowc、_M_convert_to_wmask，操作全局量 LAB_41cc3efe，根据条件分支处理，包含循环遍历。
// 名称：_M_initialize_ctype
// 地址：0x41cc3ed0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::_M_initialize_ctype() */

void __thiscall std::ctype<wchar_t>::_M_initialize_ctype(ctype<wchar_t> *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  wint_t wVar4;
  uint uVar5;
  ctype<wchar_t> *pcVar6;

  uVar1 = __uselocale(*(undefined4 *)(this + 8));
  pcVar6 = this + 0xc;
  wVar4 = 0;
  do {
    iVar2 = wctob(wVar4);
    if (iVar2 == -1) {
      this[0xc] = (ctype<wchar_t>)0x0;
      goto LAB_41cc3efe;
    }
    wVar4 = wVar4 + 1;
    pcVar6 = pcVar6 + 1;
    *pcVar6 = SUB41(iVar2,0);
  } while (wVar4 != 0x80);
  this[0xc] = (ctype<wchar_t>)0x1;
LAB_41cc3efe:
  pcVar6 = this + 0x8c;
  iVar2 = 0;
  do {
    wVar4 = btowc(iVar2);
    iVar2 = iVar2 + 1;
    pcVar6 = pcVar6 + 4;
    *(wint_t *)pcVar6 = wVar4;
  } while (iVar2 != 0x100);
  uVar5 = 0;
  do {
    iVar2 = 1 << (uVar5 & 0xff);
    if (uVar5 < 8) {
      *(short *)(this + uVar5 * 2 + 0x490) = (short)(iVar2 << 8);
      uVar3 = _M_convert_to_wmask((ushort)this);
      *(undefined4 *)(this + uVar5 * 4 + 0x4b0) = uVar3;
    }
    else {
      *(short *)(this + uVar5 * 2 + 0x490) = (short)((uint)iVar2 >> 8);
      uVar3 = _M_convert_to_wmask((ushort)this);
      *(undefined4 *)(this + uVar5 * 4 + 0x4b0) = uVar3;
      if (uVar5 == 0xb) {
        __uselocale(uVar1);
        return;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
