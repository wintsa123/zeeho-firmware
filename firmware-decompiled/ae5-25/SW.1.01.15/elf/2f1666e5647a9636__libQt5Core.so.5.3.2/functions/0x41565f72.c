// 功能：实现 adjusted：处理相关业务逻辑；调用 QUrl::adjusted、isValid、QUrl、setScheme、FUN_414d7bdc，操作全局量 LAB_4156602e、LAB_41566084，根据条件分支处理，返回处理结果。
// 名称：adjusted
// 地址：0x41565f72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::adjusted(QUrlTwoFlags<QUrl::UrlFormattingOption, QUrl::ComponentFormattingOption>) const */

QUrl * QUrl::adjusted(QUrl *param_1,QUrl *param_2,uint param_3)

{
  int iVar1;
  QUrl *local_28;
  QUrl *local_24;
  uint uStack_20;

  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  iVar1 = isValid(param_2);
  if (iVar1 == 0) {
    QUrl(param_1);
    return param_1;
  }
  QUrl((QUrl *)&local_28,param_2);
  if ((int)(param_3 << 0x1f) < 0) {
    local_24 = (QUrl *)QArrayData::shared_null;
    setScheme((QUrl *)&local_28,(QString *)&local_24);
    FUN_414d7bdc((QString *)&local_24);
  }
  if ((param_3 & 0x1e) == 0x1e) {
    local_24 = (QUrl *)QArrayData::shared_null;
    setAuthority((QUrl *)&local_28,&local_24,0);
    FUN_414d7bdc(&local_24);
  }
  else {
    if ((param_3 & 6) == 6) {
      local_24 = (QUrl *)QArrayData::shared_null;
      setUserInfo((QUrl *)&local_28,&local_24,0);
LAB_4156602e:
      FUN_414d7bdc(&local_24);
    }
    else if ((int)(param_3 << 0x1e) < 0) {
      local_24 = (QUrl *)QArrayData::shared_null;
      setPassword((QUrl *)&local_28,&local_24,2);
      goto LAB_4156602e;
    }
    if ((int)(param_3 << 0x1c) < 0) {
      setPort((QUrl *)&local_28,-1);
    }
  }
  if ((int)(param_3 << 0x19) < 0) {
    local_24 = (QUrl *)QArrayData::shared_null;
    setQuery((QUrl *)&local_28,&local_24,0);
    FUN_414d7bdc(&local_24);
  }
  if ((int)(param_3 << 0x18) < 0) {
    local_24 = (QUrl *)QArrayData::shared_null;
    setFragment((QUrl *)&local_28,&local_24,0);
    FUN_414d7bdc(&local_24);
  }
  if ((int)(param_3 << 0x1a) < 0) {
    local_24 = (QUrl *)QArrayData::shared_null;
    setPath((QUrl *)&local_28,&local_24,2);
  }
  else {
    if ((param_3 & 0x1c00) == 0) goto LAB_41566084;
    detach((QUrl *)&local_28);
    local_24 = (QUrl *)QArrayData::shared_null;
    FUN_41567364(*(undefined4 *)param_2,&local_24,param_3 | 0x1f00000,0x20);
    FUN_41566b40(local_28,&local_24,0,*(undefined4 *)(local_24 + 4));
  }
  FUN_414d7bdc(&local_24);
LAB_41566084:
  *(QUrl **)param_1 = local_28;
  local_28 = (QUrl *)0x0;
  ~QUrl((QUrl *)&local_28);
  return param_1;
}
