// 功能：实现 rtw_setstakey_cmd：处理相关业务逻辑；调用 _rtw_zmalloc、_rtw_memcpy、set_stakey_hdl、_rtw_mfree、_rtw_init_listhead，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_setstakey_cmd
// 地址：0x112c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_setstakey_cmd(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = _rtw_zmalloc(0x29);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    _rtw_memcpy(iVar2,param_2 + 0x21,6);
    if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
      switch(*(undefined4 *)(param_1 + 0x16f8)) {
      case 0:
      case 1:
      case 3:
        *(char *)(iVar2 + 6) = (char)*(undefined4 *)(param_1 + 0x16fc);
        break;
      case 2:
        *(char *)(iVar2 + 6) = (char)*(undefined4 *)(param_2 + 0x234);
        break;
      case 4:
        *(char *)(iVar2 + 6) = (char)*(undefined4 *)(param_1 + 0x16fc);
      }
    }
    else {
      *(char *)(iVar2 + 6) = (char)*(undefined4 *)(param_1 + 0x16fc);
    }
    if (*(char *)(iVar2 + 6) == '\x14' || *(char *)(iVar2 + 6) == '\x17') {
      uVar5 = 0x20;
    }
    else {
      uVar5 = 0x10;
    }
    if (param_3 == 0) {
      _rtw_memcpy(iVar2 + 8,param_1 + *(int *)(param_1 + 0x17e8) * 0x20 + 0x17ec,uVar5);
      *(undefined1 *)(iVar2 + 0x28) = 1;
    }
    else if (param_3 == 1) {
      _rtw_memcpy(iVar2 + 8,param_2 + 0x278,uVar5);
    }
    *(undefined1 *)(param_1 + 0x1dfa) = 1;
    if (param_4 == 0) {
      set_stakey_hdl(param_1,iVar2);
      _rtw_mfree(iVar2,0x29);
      uVar1 = 1;
    }
    else {
      iVar3 = _rtw_zmalloc(0x28);
      if (iVar3 == 0) {
        _rtw_mfree(iVar2,0x29);
        uVar1 = 0;
      }
      else {
        iVar4 = _rtw_zmalloc(8);
        if (iVar4 == 0) {
          _rtw_mfree(iVar3,0x28);
          _rtw_mfree(iVar2,0x29);
          uVar1 = 0;
        }
        else {
          _rtw_init_listhead(iVar3 + 0x20);
          *(undefined2 *)(iVar3 + 4) = 7;
          *(int *)(iVar3 + 8) = iVar2;
          *(undefined4 *)(iVar3 + 0xc) = 0x29;
          *(int *)(iVar3 + 0x10) = iVar4;
          *(undefined4 *)(iVar3 + 0x14) = 8;
          uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar3);
        }
      }
    }
  }
  return uVar1;
}
