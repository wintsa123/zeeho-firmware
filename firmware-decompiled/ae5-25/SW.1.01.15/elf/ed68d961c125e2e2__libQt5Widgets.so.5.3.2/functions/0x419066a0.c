// 功能：实现 viewportEvent：处理相关业务逻辑；调用 QAbstractScrollArea::viewportEvent、QFrame::event，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：viewportEvent
// 地址：0x419066a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::viewportEvent(QEvent*) */

undefined4 __thiscall QAbstractScrollArea::viewportEvent(QAbstractScrollArea *this,QEvent *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)*(ushort *)(param_1 + 8);
  if (uVar2 < 0xce) {
    if (uVar2 < 0xc2) {
      if (uVar2 < 0x40) {
        if ((0x3b < uVar2) ||
           (((uVar2 - 2 & 0xffff) < 0xd && ((1 << (uVar2 - 2 & 0xff) & 0x140fU) != 0))))
        goto switchD_419066cc_caseD_c2;
      }
      else {
        if (uVar2 == 0x4c) goto switchD_419066cc_caseD_c6;
        if (uVar2 == 0x52) goto switchD_419066cc_caseD_c2;
      }
    }
    else {
      switch(uVar2) {
      case 0xc2:
      case 0xc3:
      case 0xc4:
switchD_419066cc_caseD_c2:
        uVar1 = QFrame::event((QFrame *)this,param_1);
        return uVar1;
      case 0xc6:
      case 0xca:
      case 0xcc:
      case 0xcd:
switchD_419066cc_caseD_c6:
                    /* WARNING: Could not recover jumptable at 0x41906720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(*(int *)this + 0x14))();
        return uVar1;
      }
    }
  }
  return 0;
}
