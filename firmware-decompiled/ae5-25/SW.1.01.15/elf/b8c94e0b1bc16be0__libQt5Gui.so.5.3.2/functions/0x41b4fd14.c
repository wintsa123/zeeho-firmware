// 功能：实现 boundingRect：处理相关业务逻辑；调用 QRawFont::boundingRect、isValid、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：boundingRect
// 地址：0x41b4fd14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::boundingRect(unsigned int) const */

float __thiscall QRawFont::boundingRect(QRawFont *this,uint param_1)

{
  int iVar1;
  uint in_fpscr;
  float local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    local_38 = 0.0;
  }
  else {
    (**(code **)(*(int *)**(undefined4 **)this + 0x70))
              (&local_28,(int *)**(undefined4 **)this,param_1);
    VectorSignedToFloat(local_24,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
    local_38 = (float)VectorSignedToFloat(local_28,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(local_1c,(byte)(in_fpscr >> 0x16) & 3);
    local_38 = local_38 * 0.015625;
  }
  return local_38;
}
