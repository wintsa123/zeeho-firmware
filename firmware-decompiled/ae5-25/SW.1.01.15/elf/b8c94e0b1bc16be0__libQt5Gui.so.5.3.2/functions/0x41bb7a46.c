// 功能：实现 toTransform：转换、编码或序列化数据；调用 QMatrix4x4::toTransform、QTransform::QTransform，返回处理结果。
// 名称：toTransform
// 地址：0x41bb7a46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::toTransform() const */

void QMatrix4x4::toTransform(void)

{
  QTransform *in_r0;
  float *in_r1;

  QTransform::QTransform
            (in_r0,*in_r1,in_r1[1],in_r1[3],in_r1[4],in_r1[5],in_r1[7],in_r1[0xc],in_r1[0xd],
             in_r1[0xf]);
  return;
}
