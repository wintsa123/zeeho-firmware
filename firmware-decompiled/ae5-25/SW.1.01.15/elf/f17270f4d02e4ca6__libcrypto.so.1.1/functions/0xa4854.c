// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：SCT_get_signature_nid
// 地址：0xa4854
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_get_signature_nid(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 != 0) {
    return 0;
  }
  uVar1 = 0;
  if ((char)param_1[10] == '\x04') {
    if (*(char *)((int)param_1 + 0x29) != '\x01') {
      uVar1 = 0;
      if (*(char *)((int)param_1 + 0x29) == '\x03') {
        uVar1 = 0x31a;
      }
      return uVar1;
    }
    uVar1 = 0x29c;
  }
  return uVar1;
}
