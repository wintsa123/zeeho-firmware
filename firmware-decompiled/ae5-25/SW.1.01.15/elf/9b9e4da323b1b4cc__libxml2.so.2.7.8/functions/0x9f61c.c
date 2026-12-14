// 功能：实现 xmlTextWriterWriteDTDEntity：设置、写入或发送数据；调用 xmlTextWriterWriteDTDInternalEntity、xmlTextWriterWriteDTDExternalEntity，操作全局量 LAB_0009f646、LAB_0009f634，根据条件分支处理。
// 名称：xmlTextWriterWriteDTDEntity
// 地址：0x9f61c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlTextWriterWriteDTDEntity
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
          int param_7)

{
  undefined4 uVar1;

  if (param_7 == 0) {
    if ((param_4 == 0) && (param_5 == 0)) {
      return 0xffffffff;
    }
    if (param_2 == 0) goto LAB_0009f646;
LAB_0009f634:
    if (param_6 != 0) {
      return 0xffffffff;
    }
  }
  else if (param_2 != 0) goto LAB_0009f634;
  if ((param_4 == 0) && (param_5 == 0)) {
    uVar1 = xmlTextWriterWriteDTDInternalEntity();
    return uVar1;
  }
LAB_0009f646:
  uVar1 = xmlTextWriterWriteDTDExternalEntity();
  return uVar1;
}
