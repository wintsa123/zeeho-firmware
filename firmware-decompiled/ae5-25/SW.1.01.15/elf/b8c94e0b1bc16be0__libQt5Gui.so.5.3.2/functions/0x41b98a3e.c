// 功能：构造 QPen 对象。
// 名称：QPen
// 地址：0x41b98a3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::QPen() */

QPen * __thiscall QPen::QPen(QPen *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  QBrush aQStack_2c [8];

  if (DAT_41bfadb8 < -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b98b08);
    (*pcVar1)();
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41bfadbc << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_41bfadbc), iVar2 != 0)) {
    QBrush::QBrush(aQStack_2c,2,1);
    puVar3 = operator_new(0x28);
    *puVar3 = 1;
    QBrush::QBrush((QBrush *)(puVar3 + 2));
    puVar3[6] = &QArrayData::shared_null;
    puVar3[7] = 0;
    puVar3[8] = 0x40000000;
    *(byte *)(puVar3 + 9) = *(byte *)(puVar3 + 9) & 0xfc | 2;
    puVar3[1] = 0x3f800000;
    QBrush::operator=((QBrush *)(puVar3 + 2),aQStack_2c);
    DAT_41bfadc0 = puVar3;
    puVar3[3] = 1;
    puVar3[4] = 0x10;
    puVar3[5] = 0x40;
    QBrush::~QBrush(aQStack_2c);
    DAT_41bfadb8 = -1;
    __cxa_guard_release(&DAT_41bfadbc);
    __aeabi_atexit(&DAT_41bfadc0,0x41b98c79,&DAT_41bf7cf4);
  }
  *(undefined4 **)this = DAT_41bfadc0;
  FUN_41ade9bc();
  return this;
}
