// 功能：实现 fromImageReader：处理相关业务逻辑；调用 QPixmap::fromImageReader、QPixmap、FUN_41afc398，返回处理结果。
// 名称：fromImageReader
// 地址：0x41afbe5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::fromImageReader(QImageReader*, QFlags<Qt::ImageConversionFlag>) */

QPixmap * QPixmap::fromImageReader
                    (QPixmap *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QPlatformPixmap *pQVar1;

  pQVar1 = (QPlatformPixmap *)
           (**(code **)(*QGuiApplicationPrivate::platform_integration + 0xc))
                     (QGuiApplicationPrivate::platform_integration,0,0x3680,
                      *(code **)(*QGuiApplicationPrivate::platform_integration + 0xc),param_4);
  (**(code **)(*(int *)pQVar1 + 0x18))(pQVar1,param_2,param_3);
  QPixmap(param_1,pQVar1);
  FUN_41afc398(0);
  return param_1;
}
