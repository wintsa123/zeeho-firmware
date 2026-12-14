// 功能：实现 UI_construct_prompt：处理相关业务逻辑；调用 builtin_strncpy、strlen、CRYPTO_malloc、OPENSSL_strlcpy、OPENSSL_strlcat，使用字符串 "Enter"，并访问全局量 LAB_00156220，根据条件分支处理。
// 名称：UI_construct_prompt
// 地址：0x156190
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * UI_construct_prompt(UI *ui_method,char *object_desc,char *object_name)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  int num;
  undefined2 local_2c [2];
  undefined4 local_28;
  undefined2 local_24;
  char local_20 [12];

  if (*(code **)(*(int *)ui_method + 0x20) == (code *)0x0) {
    local_2c[0] = 0x3a;
    builtin_strncpy(local_20,"Enter ",7);
    local_28 = 0x726f6620;
    local_24 = 0x20;
    if (object_desc != (char *)0x0) {
      sVar2 = strlen(object_desc);
      if (object_name == (char *)0x0) {
        num = sVar2 + 8;
        pcVar1 = CRYPTO_malloc(num,"crypto/ui/ui_lib.c",0x179);
        if (pcVar1 != (char *)0x0) {
          OPENSSL_strlcpy(pcVar1,local_20,num);
          OPENSSL_strlcat(pcVar1,object_desc,num);
          goto LAB_00156220;
        }
      }
      else {
        sVar3 = strlen(object_name);
        num = sVar2 + 0xd + sVar3;
        pcVar1 = CRYPTO_malloc(num,"crypto/ui/ui_lib.c",0x179);
        if (pcVar1 != (char *)0x0) {
          OPENSSL_strlcpy(pcVar1,local_20,num);
          OPENSSL_strlcat(pcVar1,object_desc,num);
          OPENSSL_strlcat(pcVar1,&local_28,num);
          OPENSSL_strlcat(pcVar1,object_name,num);
LAB_00156220:
          OPENSSL_strlcat(pcVar1,local_2c,num);
          return pcVar1;
        }
      }
      ERR_put_error(0x28,0x79,0x41,"crypto/ui/ui_lib.c",0x17a);
    }
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)(**(code **)(*(int *)ui_method + 0x20))();
  }
  return pcVar1;
}
