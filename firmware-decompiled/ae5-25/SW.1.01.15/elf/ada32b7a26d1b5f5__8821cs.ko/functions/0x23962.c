// 功能：实现 rtw_generate_ie：处理相关业务逻辑；调用 rtw_set_ie、rtw_set_supported_rate、rtw_get_rateset_len，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_generate_ie
// 地址：0x23962
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_generate_ie(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 local_1c;

  *(short *)(param_1 + 0xdf) = (short)*(undefined4 *)(param_1 + 0xab);
  *(undefined2 *)(param_1 + 0xe1) = 2;
  if (*(char *)(param_1 + 0x2d) == '\x03') {
    uVar4 = 0x22;
  }
  else {
    uVar4 = *(undefined2 *)(param_1 + 0xe1);
  }
  *(undefined2 *)(param_1 + 0xe1) = uVar4;
  if (*(int *)(param_1 + 0x9f) != 0) {
    *(ushort *)(param_1 + 0xe1) = *(ushort *)(param_1 + 0xe1) | 0x10;
  }
  local_1c = 0xc;
  uVar1 = rtw_set_ie(param_1 + 0xe3,0,*(undefined4 *)(param_1 + 0x57),param_1 + 0x5b,&local_1c);
  cVar3 = *(char *)(param_1 + 0x2a);
  if (cVar3 == '\x1f') {
    if (*(uint *)(param_1 + 0xb3) < 0xf) {
      cVar3 = '\v';
    }
    else {
      cVar3 = '\x14';
    }
  }
  else if (cVar3 == '_') {
    if (*(uint *)(param_1 + 0xb3) < 0xf) {
      cVar3 = '\v';
    }
    else {
      cVar3 = 'D';
    }
  }
  iVar5 = param_1 + 0xbb;
  rtw_set_supported_rate(iVar5,cVar3);
  iVar2 = rtw_get_rateset_len(iVar5);
  if (iVar2 < 9) {
    uVar1 = rtw_set_ie(uVar1,1,iVar2,iVar5,&local_1c);
    uVar1 = rtw_set_ie(uVar1,3,1,param_1 + 0xb3,&local_1c);
    rtw_set_ie(uVar1,6,2,param_1 + 0xaf,&local_1c);
  }
  else {
    uVar1 = rtw_set_ie(uVar1,1,8,iVar5,&local_1c);
    uVar1 = rtw_set_ie(uVar1,3,1,param_1 + 0xb3,&local_1c);
    uVar1 = rtw_set_ie(uVar1,6,2,param_1 + 0xaf,&local_1c);
    rtw_set_ie(uVar1,0x32,iVar2 + -8,param_1 + 0xc3,&local_1c);
  }
  return local_1c;
}
