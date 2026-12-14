// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、BIO_printf、OPENSSL_sk_value、BIO_puts、GENERAL_NAME_print，使用字符串 "%*s%s: "，并访问全局量 LAB_0016cb5c，根据条件分支处理。
// 名称：FUN_0016cb10
// 地址：0x16cb10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016cb10(undefined4 param_1,BIO *param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  GENERAL_NAME *gen;
  int iVar4;
  ushort *puVar5;

  iVar1 = OPENSSL_sk_num();
  if (0 < iVar1) {
    BIO_printf(param_2,"%*s%s:\n",param_3,"",param_4);
  }
  iVar1 = 0;
  do {
    iVar2 = OPENSSL_sk_num(param_1);
    if (iVar2 <= iVar1) {
      return 1;
    }
    puVar3 = (undefined4 *)OPENSSL_sk_value(param_1,iVar1);
    BIO_printf(param_2,"%*s",param_3 + 2,"");
    gen = (GENERAL_NAME *)*puVar3;
    if (gen->type == 7) {
      iVar2 = ((gen->d).rfc822Name)->length;
      puVar5 = (ushort *)((gen->d).rfc822Name)->data;
      BIO_puts(param_2,"IP:");
      if (iVar2 == 8) {
        BIO_printf(param_2,"%d.%d.%d.%d/%d.%d.%d.%d",(uint)(byte)*puVar5,
                   (uint)*(byte *)((int)puVar5 + 1),(uint)(byte)puVar5[1],
                   (uint)*(byte *)((int)puVar5 + 3),(uint)(byte)puVar5[2],
                   (uint)*(byte *)((int)puVar5 + 5),(uint)(byte)puVar5[3],
                   (uint)*(byte *)((int)puVar5 + 7));
      }
      else {
        if (iVar2 == 0x20) {
          iVar4 = 1;
          iVar2 = 0;
          do {
            BIO_printf(param_2,"%X",(*puVar5 & 0xff) << 8 | (uint)(*puVar5 >> 8));
            if (iVar2 == 7) {
              BIO_puts(param_2,"/");
            }
            else if ((iVar2 == 0xf) || (BIO_puts(param_2,":"), iVar4 == 0x10)) goto LAB_0016cb5c;
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 1;
            puVar5 = puVar5 + 1;
          } while( true );
        }
        BIO_printf(param_2,"IP Address:<invalid>");
      }
    }
    else {
      GENERAL_NAME_print(param_2,gen);
    }
LAB_0016cb5c:
    iVar1 = iVar1 + 1;
    BIO_puts(param_2,"\n");
  } while( true );
}
