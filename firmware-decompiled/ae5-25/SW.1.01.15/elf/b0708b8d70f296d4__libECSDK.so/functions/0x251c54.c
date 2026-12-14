// 功能：实现 _M_initialize_ctype：初始化、分配或创建对象并建立所需关联；调用 __uselocale、wctob、btowc、_M_convert_to_wmask，操作全局量 LAB_00251c82，根据条件分支处理，包含循环遍历。
// 名称：_M_initialize_ctype
// 地址：0x251c54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::_M_initialize_ctype() */

void std::ctype<wchar_t>::_M_initialize_ctype(void)

{
  ctype<wchar_t> *in_r0;
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 extraout_r2;
  undefined4 in_r3;
  wint_t wVar4;
  uint uVar5;
  ctype<wchar_t> *pcVar6;
  ctype<wchar_t> *pcVar7;
  undefined8 uVar8;

  wVar4 = 0;
  pcVar6 = in_r0 + 0xc;
  uVar1 = __uselocale(*(undefined4 *)(in_r0 + 8));
  do {
    iVar2 = wctob(wVar4);
    if (iVar2 == -1) {
      in_r0[0xc] = (ctype<wchar_t>)0x0;
      goto LAB_00251c82;
    }
    wVar4 = wVar4 + 1;
    pcVar6 = pcVar6 + 1;
    *pcVar6 = SUB41(iVar2,0);
  } while (wVar4 != 0x80);
  in_r0[0xc] = (ctype<wchar_t>)0x1;
LAB_00251c82:
  pcVar6 = in_r0 + 0x8c;
  iVar2 = 0;
  do {
    wVar4 = btowc(iVar2);
    iVar2 = iVar2 + 1;
    pcVar6 = pcVar6 + 4;
    *(wint_t *)pcVar6 = wVar4;
  } while (iVar2 != 0x100);
  pcVar6 = in_r0 + 0x48e;
  pcVar7 = in_r0 + 0x4ac;
  uVar5 = 0;
  do {
    iVar2 = 1 << (uVar5 & 0xff);
    if (uVar5 < 8) {
      uVar3 = (ushort)(iVar2 << 8);
    }
    else {
      uVar3 = (ushort)((uint)iVar2 >> 8);
    }
    uVar5 = uVar5 + 1;
    pcVar6 = pcVar6 + 2;
    *(ushort *)pcVar6 = uVar3;
    uVar8 = _M_convert_to_wmask(in_r0,uVar3);
    pcVar7 = pcVar7 + 4;
    *(int *)pcVar7 = (int)uVar8;
  } while (uVar5 != 0xc);
  __uselocale(uVar1,(int)((ulonglong)uVar8 >> 0x20),extraout_r2,in_r3);
  return;
}
