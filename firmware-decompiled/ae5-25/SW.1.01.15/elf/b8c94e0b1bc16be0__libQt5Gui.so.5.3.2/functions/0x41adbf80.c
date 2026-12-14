// 功能：实现 defaultThemeHint：处理相关业务逻辑；调用 QPlatformTheme::defaultThemeHint、QVariant::QVariant、FUN_41ad6ade、FUN_41ada9e8、FUN_41adc420，操作全局量 LAB_41adbfe4，按多分支选择处理路径，读写参数对象字段。
// 名称：defaultThemeHint
// 地址：0x41adbf80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformTheme::defaultThemeHint(QPlatformTheme::ThemeHint) */

QVariant * QPlatformTheme::defaultThemeHint(QVariant *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = (undefined4 *)param_2;
  uStack_10 = param_3;
  switch(param_2) {
  case 0:
    iVar2 = 1000;
    break;
  case 1:
  case 2:
    iVar2 = 400;
    break;
  case 3:
    iVar2 = 10;
    break;
  case 4:
    iVar2 = 500;
    break;
  case 5:
    iVar2 = 0x1e;
    break;
  case 6:
  case 7:
  case 0xb:
  case 0xc:
  case 0x13:
  case 0x16:
  case 0x17:
    iVar2 = 0;
    break;
  case 8:
    iVar2 = 1;
    break;
  case 9:
  case 0xd:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x1c:
  case 0x1d:
    bVar1 = false;
    goto LAB_41adbfe4;
  case 10:
    iVar2 = -1;
    break;
  case 0xe:
  case 0xf:
    local_14 = &QArrayData::shared_null;
    ::QVariant::QVariant(param_1,(QString *)&local_14);
    FUN_41ad6ade((QString *)&local_14);
    return param_1;
  case 0x10:
  case 0x11:
    local_14 = &QListData::shared_null;
    ::QVariant::QVariant(param_1,(QStringList *)&local_14);
    FUN_41ada9e8((QString *)&local_14);
    return param_1;
  case 0x18:
    iVar2 = 7;
    break;
  case 0x19:
    bVar1 = true;
LAB_41adbfe4:
    ::QVariant::QVariant(param_1,bVar1);
    return param_1;
  case 0x1a:
    local_14 = &QListData::shared_null;
    iVar2 = FUN_41adc420();
    ::QVariant::QVariant(param_1,iVar2,(QString *)&local_14,0);
    FUN_41adc368((QString *)&local_14);
    return param_1;
  case 0x1b:
    ::QVariant::QVariant(param_1,0x25cf,param_3,&__DT_PLTGOT,param_1);
    return param_1;
  case 0x1e:
    iVar2 = 800;
    break;
  case 0x1f:
    iVar2 = 5;
    break;
  default:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    return param_1;
  }
  ::QVariant::QVariant(param_1,iVar2);
  return param_1;
}
