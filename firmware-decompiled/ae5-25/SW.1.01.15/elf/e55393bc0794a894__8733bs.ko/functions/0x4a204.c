// 功能：实现 decryptor：处理相关业务逻辑；调用 rtw_wep_decrypt、rtw_tkip_decrypt、rtw_aes_decrypt、rtw_gcmp_decrypt、rtw_free_recvframe，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：decryptor
// 地址：0x4a204
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int decryptor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;

  if (*(char *)(param_2 + 0x2f) == '\0') goto switchD_0004a24a_caseD_3;
  puVar2 = *(ushort **)(param_2 + 0xb0);
  *(byte *)(param_2 + 0x53) = *(byte *)((int)puVar2 + *(byte *)(param_2 + 0x21) + 3) >> 6;
  if (*(char *)(param_2 + 0x2e) != '\0') {
    if ((*(char *)(param_2 + 0x2e) == '\x01') &&
       (*(char *)(param_1 + 0x1dfa) == '\x01' || *(char *)(param_2 + 0x2f) != '\x02')) {
      *(undefined4 *)(param_1 + 0x1e08) = 1;
    }
    goto switchD_0004a24a_caseD_3;
  }
  if (param_2 == 0) {
    puVar2 = (ushort *)0x0;
  }
  if ((*puVar2 & 0xc) == 8) {
    *(undefined4 *)(param_1 + 0x1e08) = 0;
  }
  switch(*(byte *)(param_2 + 0x2f)) {
  case 1:
  case 5:
    rtw_wep_decrypt(param_1,param_2);
    goto switchD_0004a24a_caseD_3;
  case 2:
    iVar1 = rtw_tkip_decrypt(param_1,param_2);
    break;
  default:
    goto switchD_0004a24a_caseD_3;
  case 4:
  case 0x14:
    iVar1 = rtw_aes_decrypt(param_1,param_2);
    break;
  case 7:
  case 0x17:
    iVar1 = rtw_gcmp_decrypt(param_1,param_2,0,*(byte *)(param_2 + 0x2f) - 1,param_4);
  }
  if (iVar1 == 0) {
    rtw_free_recvframe(param_2,param_1 + 0x11dc);
    param_2 = 0;
  }
  else {
switchD_0004a24a_caseD_3:
    *(undefined1 *)(param_2 + 0x2e) = 1;
  }
  return param_2;
}
