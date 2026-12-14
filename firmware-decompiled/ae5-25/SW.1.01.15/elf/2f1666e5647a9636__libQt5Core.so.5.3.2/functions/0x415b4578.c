// 功能：实现 convert：转换、编码或序列化数据；调用 QVariant::convert、QVariant、clear、canConvert、create，操作全局量 LAB_415b45a8，根据条件分支处理，返回处理结果。
// 名称：convert
// 地址：0x415b4578
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::convert(int) */

uint __thiscall QVariant::convert(QVariant *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  byte local_29;
  QVariant aQStack_28 [20];

  if ((*(uint *)(this + 8) & 0x3fffffff) == param_1) {
    return 1;
  }
  QVariant(aQStack_28,this);
  clear(this);
  uVar1 = canConvert(aQStack_28,param_1);
  if (uVar1 != 0) {
    create(this,param_1,(void *)0x0);
    iVar2 = isNull(aQStack_28);
    if (iVar2 == 0) {
      uVar5 = userType(aQStack_28);
      uVar5 = QMetaType::typeFlags((QMetaType *)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      if (((int)uVar5 << 0x1c < 0) &&
         (iVar2 = QMetaType::typeFlags((QMetaType *)param_1,(int)((ulonglong)uVar5 >> 0x20)),
         iVar2 << 0x1c < 0)) {
        create(this,param_1,aQStack_28);
      }
      else {
        local_29 = 1;
        iVar2 = userType(aQStack_28);
        if (iVar2 < param_1) {
          iVar2 = param_1;
        }
        iVar2 = FUN_415b1d30(iVar2);
        pcVar4 = *(code **)(iVar2 + 0x18);
        uVar3 = data(this);
        iVar2 = (*pcVar4)(aQStack_28,param_1,uVar3,&local_29);
        if (iVar2 == 0) {
          local_29 = 0;
        }
        uVar1 = (uint)local_29;
        this[0xb] = (QVariant)((byte)this[0xb] & 0x7f | (byte)(((uVar1 ^ 1) & 1) << 7));
      }
      goto LAB_415b45a8;
    }
  }
  uVar1 = 0;
LAB_415b45a8:
  ~QVariant(aQStack_28);
  return uVar1;
}
