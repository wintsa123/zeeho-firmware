// 功能：实现 matches：处理相关业务逻辑；调用 QUrl::matches、isLocalFile、FUN_41566780、FUN_41567364、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：matches
// 地址：0x41564a66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::matches(QUrl const&, QUrlTwoFlags<QUrl::UrlFormattingOption,
   QUrl::ComponentFormattingOption>) const */

undefined4 __thiscall QUrl::matches(QUrl *this,int *param_1,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  QUrl *local_20;
  int *local_1c;

  iVar2 = *(int *)this;
  iVar3 = *param_1;
  local_20 = this;
  local_1c = param_1;
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      return 1;
    }
    iVar2 = iVar3;
  }
  else if (iVar3 != 0) {
    iVar2 = isLocalFile(this);
    if (iVar2 == 0) {
      bVar4 = 0xff;
    }
    else {
      bVar4 = 0xf7;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      bVar4 = bVar4 & 0xfe;
    }
    else {
      iVar2 = FUN_41566780(*(int *)this + 8,*param_1 + 8);
      if (iVar2 != 0) {
        return 0;
      }
    }
    if ((int)(param_3 << 0x1e) < 0) {
      bVar4 = bVar4 & 0xfb;
    }
    else {
      iVar2 = FUN_41566780(*(int *)this + 0x10,*param_1 + 0x10);
      if (iVar2 != 0) {
        return 0;
      }
    }
    if ((param_3 & 6) == 0) {
      iVar2 = FUN_41566780(*(int *)this + 0xc,*param_1 + 0xc);
      if (iVar2 != 0) {
        return 0;
      }
    }
    else {
      bVar4 = bVar4 & 0xfd;
    }
    if ((int)(param_3 << 0x1c) < 0) {
      bVar4 = bVar4 & 0xef;
    }
    else if (*(int *)(*(int *)this + 4) != *(int *)(*param_1 + 4)) {
      return 0;
    }
    if ((param_3 & 0x1e) == 0) {
      iVar2 = FUN_41566780(*(int *)this + 0x14,*param_1 + 0x14);
      if (iVar2 != 0) {
        return 0;
      }
    }
    else {
      bVar4 = bVar4 & 0xf7;
    }
    if ((int)(param_3 << 0x19) < 0) {
      bVar4 = bVar4 & 0xbf;
    }
    else {
      iVar2 = FUN_41566780(*(int *)this + 0x1c,*param_1 + 0x1c);
      if (iVar2 != 0) {
        return 0;
      }
    }
    if ((int)(param_3 << 0x18) < 0) {
      bVar4 = bVar4 & 0x7f;
    }
    else {
      iVar2 = FUN_41566780(*(int *)this + 0x20,*param_1 + 0x20);
      if (iVar2 != 0) {
        return 0;
      }
    }
    if (((*(byte *)(*param_1 + 0x28) ^ *(byte *)(*(int *)this + 0x28)) & bVar4) == 0) {
      local_20 = (QUrl *)QArrayData::shared_null;
      FUN_41567364(*(int *)this,&local_20,param_3,0x20);
      local_1c = (int *)QArrayData::shared_null;
      FUN_41567364(*param_1,(QString *)&local_1c,param_3,0x20);
      uVar1 = ::operator==((QString *)&local_20,(QString *)&local_1c);
      FUN_414d7bdc((QString *)&local_1c);
      FUN_414d7bdc(&local_20);
      return uVar1;
    }
    return 0;
  }
  uVar1 = FUN_415667d0(iVar2);
  return uVar1;
}
