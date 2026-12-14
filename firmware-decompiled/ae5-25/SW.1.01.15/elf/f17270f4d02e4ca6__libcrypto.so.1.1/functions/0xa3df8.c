// 功能：实现 o2i_SCT_LIST：处理相关业务逻辑；调用 OPENSSL_sk_new_null、OPENSSL_sk_pop、SCT_free、ERR_put_error、o2i_SCT，使用字符串 "crypto/ct/ct_oct.c"，并访问全局量 LAB_000a3ea8，根据条件分支处理。
// 名称：o2i_SCT_LIST
// 地址：0xa3df8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int o2i_SCT_LIST(int *param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  if (param_3 - 2U < 0xfffe) {
    uVar1 = *(ushort *)*param_2;
    uVar6 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    *param_2 = (ushort *)*param_2 + 1;
    if (param_3 - 2U == uVar6) {
      if ((param_1 == (int *)0x0) || (iVar5 = *param_1, iVar5 == 0)) {
        iVar5 = OPENSSL_sk_new_null();
        if (iVar5 == 0) {
          return 0;
        }
      }
      else {
        while (iVar2 = OPENSSL_sk_pop(iVar5), iVar2 != 0) {
          SCT_free();
        }
      }
      do {
        if (uVar6 == 0) {
          if (param_1 == (int *)0x0) {
            return iVar5;
          }
          if (*param_1 == 0) {
            *param_1 = iVar5;
            return iVar5;
          }
          return iVar5;
        }
        uVar7 = uVar6 - 2;
        if (uVar6 < 2) {
          iVar2 = 0x123;
LAB_000a3ea8:
          ERR_put_error(0x32,0x6f,0x69,"crypto/ct/ct_oct.c",iVar2);
          goto LAB_000a3eb4;
        }
        uVar1 = *(ushort *)*param_2;
        uVar4 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        *param_2 = (ushort *)*param_2 + 1;
        uVar6 = uVar7 - uVar4;
        if (uVar4 == 0 || uVar7 < uVar4) {
          iVar2 = 0x12a;
          goto LAB_000a3ea8;
        }
        iVar2 = o2i_SCT(0,param_2);
        if (iVar2 == 0) goto LAB_000a3eb4;
        iVar3 = OPENSSL_sk_push(iVar5,iVar2);
      } while (iVar3 != 0);
      SCT_free(iVar2);
LAB_000a3eb4:
      if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
        SCT_LIST_free(iVar5);
        return 0;
      }
      return 0;
    }
    iVar5 = 0x10e;
  }
  else {
    iVar5 = 0x108;
  }
  ERR_put_error(0x32,0x6f,0x69,"crypto/ct/ct_oct.c",iVar5);
  return 0;
}
