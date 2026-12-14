// 功能：实现 data：处理相关业务逻辑；调用 QXmlInputSource::data、FUN_00021d28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：data
// 地址：0x22862
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::data() const */

void QXmlInputSource::data(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*(char *)(in_r1[1] + 0x18) != '\0') {
    *(undefined1 *)(in_r1[1] + 0x18) = 0;
    (**(code **)(*in_r1 + 0x10))();
  }
  *in_r0 = *(undefined4 *)(in_r1[1] + 8);
  FUN_00021d28();
  return;
}
