// 功能：实现 OBJ_nid2sn：处理相关业务逻辑；调用 OPENSSL_LH_retrieve、ERR_put_error，使用字符串 "crypto/objects/obj_dat.c"，并访问全局量 DAT_001cbcc0，根据条件分支处理。
// 名称：OBJ_nid2sn
// 地址：0x1215d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OBJ_nid2sn(int n)

{
  int iVar1;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 auStack_20 [8];
  int local_18;

  if ((uint)n < 0x4ab) {
    if ((n == 0) || (*(int *)(&DAT_001cbcc0 + n * 0x18) != 0)) {
      return *(char **)(&DAT_001cbcb8 + n * 0x18);
    }
    iVar1 = 0xfe;
  }
  else {
    if (DAT_001de1a4 == 0) {
      return (char *)0x0;
    }
    local_28 = 3;
    local_24 = auStack_20;
    local_18 = n;
    iVar1 = OPENSSL_LH_retrieve(DAT_001de1a4,&local_28);
    if (iVar1 != 0) {
      return (char *)**(undefined4 **)(iVar1 + 4);
    }
    iVar1 = 0x10c;
  }
  ERR_put_error(8,0x68,0x65,"crypto/objects/obj_dat.c",iVar1);
  return (char *)0x0;
}
