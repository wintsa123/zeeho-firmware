// 功能：实现 SOBJ_UnRegisterVOD：初始化、分配或创建对象并建立所需关联；调用 __android_log_print，使用字符串 "StreamObject"，并访问全局量 DAT_00032374，根据条件分支处理。
// 名称：SOBJ_UnRegisterVOD
// 地址：0x1d620
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_UnRegisterVOD(void)

{
  undefined4 in_r3;

  if (DAT_00032374 == DAT_00032378) {
    DAT_00032374 = 0;
    DAT_00032378 = 0;
    return 0;
  }
  __android_log_print(6,"StreamObject","[SOBJ ERR] Un-register invalid VOD driver!!\n",DAT_00032378,
                      in_r3);
  return 0xfffffff8;
}
