// 功能：实现 blkid_encode_string：转换、编码或序列化数据；调用 FUN_000187fc、FUN_00018920、sprintf、memcpy，使用字符串 "\\x%02x"，并访问全局量 LAB_000189b2，根据条件分支处理。
// 名称：blkid_encode_string
// 地址：0x18964
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_encode_string(char *param_1,undefined1 *param_2,uint param_3)

{
  uint __n;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *__src;

  if (param_1 == (char *)0x0 || (param_2 == (undefined1 *)0x0 || param_3 == 0)) {
    return 0xffffffff;
  }
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    iVar2 = 0;
    uVar3 = 0;
    __src = param_1;
    do {
      __n = FUN_000187fc(__src);
      if ((int)__n < 2) {
        if ((uVar5 == 0x5c) || (iVar1 = FUN_00018920(uVar5,0), iVar1 == 0)) {
          if (param_3 - uVar3 < 4) {
            return 0xffffffff;
          }
          uVar4 = uVar3 + 4;
          sprintf(param_2 + uVar3,"\\x%02x",uVar5 & 0xff);
          goto LAB_000189b2;
        }
        if (param_3 == uVar3) {
          return 0xffffffff;
        }
        param_2[uVar3] = (char)uVar5;
        uVar5 = uVar3 + 4;
        uVar3 = uVar3 + 1;
      }
      else {
        if (param_3 - uVar3 < __n) {
          return 0xffffffff;
        }
        memcpy(param_2 + uVar3,__src,__n);
        uVar4 = uVar3 + __n;
        iVar2 = iVar2 + -1 + __n;
LAB_000189b2:
        uVar5 = uVar4 + 3;
        uVar3 = uVar4;
      }
      if (param_3 <= uVar5) {
        return 0xffffffff;
      }
      iVar2 = iVar2 + 1;
      __src = param_1 + iVar2;
      uVar5 = (uint)param_1[iVar2];
    } while (uVar5 != 0);
    if (uVar3 == param_3) {
      return 0xffffffff;
    }
    param_2 = param_2 + uVar3;
  }
  *param_2 = 0;
  return 0;
}
