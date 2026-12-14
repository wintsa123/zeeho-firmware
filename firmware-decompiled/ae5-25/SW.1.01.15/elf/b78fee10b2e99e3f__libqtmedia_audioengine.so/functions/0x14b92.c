// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::compare、QMetaObject::tr，使用字符串 "audio/pcm"，并访问全局量 PTR_staticMetaObject_00028b64，根据条件分支处理。
// 名称：FUN_00014b92
// 地址：0x14b92
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

char * FUN_00014b92(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = QString::compare(param_3,9,"audio/pcm",1);
  if (iVar1 == 0) {
    QMetaObject::tr(param_1,(char *)&PTR_staticMetaObject_00028b64,0x174b6);
  }
  else {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  return param_1;
}
