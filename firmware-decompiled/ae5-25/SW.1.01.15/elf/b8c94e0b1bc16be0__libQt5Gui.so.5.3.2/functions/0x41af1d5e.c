// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QImageData::create、__aeabi_uidiv、operator_new、QImageData、FUN_41ade9bc，操作全局量 DAT_41bc8d23，根据条件分支处理，读写参数对象字段。
// 名称：create
// 地址：0x41af1d5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageData::create(unsigned char*, int, int, int, QImage::Format, bool, void (*)(void*), void*)
    */

QImageData *
QImageData::create(int param_1,uint param_2,uint param_3,int param_4,uint param_5,byte param_6,
                  undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  QImageData *this;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_5 != 0) {
    if (param_5 < 0x14) {
      iVar4 = (int)(char)(&DAT_41bc8d23)[param_5];
    }
    else {
      iVar4 = 0;
    }
    iVar2 = iVar4 * param_2;
    if (param_4 < 1) {
      iVar3 = iVar2 + 0x1f;
      if (iVar3 < 0) {
        iVar3 = iVar2 + 0x3e;
      }
      param_4 = (iVar3 >> 5) << 2;
    }
    if ((0 < (int)param_2) && (param_3 - 1 < 0x1fffffff)) {
      if (param_1 == 0) {
        return (QImageData *)0x0;
      }
      uVar1 = __aeabi_uidiv(0x7fffffff,iVar4);
      if ((param_2 <= uVar1) && (0 < param_4)) {
        iVar3 = iVar2 + 7;
        if (iVar3 < 0) {
          iVar3 = iVar2 + 0xe;
        }
        if ((iVar3 >> 3 <= param_4) && (uVar1 = __aeabi_uidiv(0x7fffffff,param_4), param_3 <= uVar1)
           ) {
          this = operator_new(0x54);
          QImageData(this);
          FUN_41ade9bc(this);
          *(uint *)(this + 0x20) = param_5;
          *(int *)(this + 0x24) = param_4;
          *(int *)(this + 0x1c) = param_1;
          this[0x40] = (QImageData)((byte)this[0x40] & 0xfc | (param_6 & 1) << 1);
          *(uint *)(this + 4) = param_2;
          *(uint *)(this + 8) = param_3;
          *(int *)(this + 0xc) = iVar4;
          *(undefined4 *)(this + 0x44) = param_7;
          *(uint *)(this + 0x10) = param_3 * param_4;
          *(undefined4 *)(this + 0x48) = param_8;
          return this;
        }
      }
    }
  }
  return (QImageData *)0x0;
}
