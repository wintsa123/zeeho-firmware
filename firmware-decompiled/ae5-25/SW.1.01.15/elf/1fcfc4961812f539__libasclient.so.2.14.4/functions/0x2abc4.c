// 功能：实现 unduck：处理相关业务逻辑；调用 ClientVolumeSetting::unduck、RemoteCall::rcalloc、RemoteCall::call、RemoteCall::rcfree、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：unduck
// 地址：0x2abc4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::unduck() */

int __thiscall ClientVolumeSetting::unduck(ClientVolumeSetting *this)

{
  int iVar1;
  int iVar2;
  uchar *local_18;
  int *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_18,4,(uchar **)&local_14,4);
  if (iVar1 == 0) {
    local_18[0] = '*';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    *local_14 = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_18,4,(uchar *)local_14,4,true);
    if (iVar1 == 0) {
      iVar1 = *local_14;
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","unduck",0x649,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
