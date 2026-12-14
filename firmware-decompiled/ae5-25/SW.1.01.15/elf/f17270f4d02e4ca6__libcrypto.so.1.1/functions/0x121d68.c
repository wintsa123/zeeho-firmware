// 功能：实现 OBJ_create_objects：初始化、分配或创建对象并建立所需关联；调用 BIO_gets、FUN_000a5114、OBJ_create，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：OBJ_create_objects
// 地址：0x121d68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_create_objects(BIO *in)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *ln;
  char *pcVar5;
  char *pcVar6;
  char acStack_221 [513];

  ln = (char *)0x0;
  iVar4 = 0;
  do {
    iVar3 = BIO_gets(in,acStack_221 + 1,0x200);
    if (iVar3 < 1) {
      return iVar4;
    }
    acStack_221[iVar3] = '\0';
    iVar3 = FUN_000a5114(acStack_221[1],7);
    if (iVar3 == 0) {
      return iVar4;
    }
    pcVar1 = acStack_221 + 1;
    do {
      do {
        pcVar5 = pcVar1;
        iVar3 = FUN_000a5114(*pcVar5,4);
        pcVar1 = pcVar5 + 1;
      } while (iVar3 != 0);
    } while (*pcVar5 == '.');
    pcVar1 = (char *)0x0;
    if (*pcVar5 != '\0') {
      *pcVar5 = '\0';
      do {
        pcVar5 = pcVar5 + 1;
        iVar3 = FUN_000a5114(*pcVar5,8);
      } while (iVar3 != 0);
      cVar2 = *pcVar5;
      pcVar6 = pcVar5;
      if (cVar2 == '\0') {
        pcVar1 = (char *)0x0;
      }
      else {
        do {
          iVar3 = FUN_000a5114(cVar2,8);
          pcVar1 = pcVar5;
          if (iVar3 != 0) {
            ln = (char *)0x0;
            if (*pcVar6 != '\0') {
              *pcVar6 = '\0';
              do {
                pcVar6 = pcVar6 + 1;
                iVar3 = FUN_000a5114(*pcVar6,8);
              } while (iVar3 != 0);
              ln = pcVar6;
              if (*pcVar6 == '\0') {
                ln = (char *)0x0;
              }
            }
            goto joined_r0x00121dec;
          }
          pcVar6 = pcVar6 + 1;
          cVar2 = *pcVar6;
        } while (cVar2 != '\0');
        ln = (char *)0x0;
      }
    }
joined_r0x00121dec:
    if (acStack_221[1] == '\0') {
      return iVar4;
    }
    iVar3 = OBJ_create(acStack_221 + 1,pcVar1,ln);
    if (iVar3 == 0) {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
