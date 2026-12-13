// 功能：功能未能确认；可见函数指针操作。
// 名称：ortho
// 地址：0x41bb76d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::ortho(QRectF const&) */

void __thiscall QMatrix4x4::ortho(QMatrix4x4 *this,QRectF *param_1)

{
  (*(code *)&LAB_41acad4c)
            (*(float *)param_1,*(float *)param_1 + *(float *)(param_1 + 8),
             *(float *)(param_1 + 4) + *(float *)(param_1 + 0xc),*(float *)(param_1 + 4),0xbf800000,
             0x3f800000,this);
  return;
}
