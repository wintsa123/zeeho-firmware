// 功能：实现 RAND_load_file：查询、读取或获取所需数据；调用 fopen64、ERR_put_error、ERR_add_error_data、fileno、__fxstat，使用字符串 "rb"，并访问全局量 LAB_00133f52，根据条件分支处理。
// 名称：RAND_load_file
// 地址：0x133ee4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RAND_load_file(char *file,long max_bytes)

{
  FILE *__stream;
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint in_fpscr;
  double entropy;
  stat sStack_478;
  undefined1 auStack_420 [1024];

  iVar1 = 0;
  if (max_bytes != 0) {
    __stream = fopen64(file,"rb");
    if (__stream == (FILE *)0x0) {
      iVar1 = -1;
      ERR_put_error(0x24,0x6f,0x79,"crypto/rand/randfile.c",0x58);
      ERR_add_error_data(2,"Filename=",file);
    }
    else {
      iVar1 = fileno(__stream);
      iVar1 = __fxstat(3,iVar1,&sStack_478);
      if (-1 < iVar1) {
        uVar5 = (uint)max_bytes >> 0x1f;
        if ((sStack_478.st_mode & 0xf000) == 0x8000) {
          uVar5 = 0;
        }
        if (uVar5 != 0) {
          max_bytes = 0x100;
        }
        setbuf(__stream,(char *)0x0);
        uVar5 = max_bytes - 1;
        iVar1 = 0;
LAB_00133f52:
        do {
          sVar2 = max_bytes;
          if (0x3fe < uVar5) {
            sVar2 = 0x400;
          }
          sVar2 = fread(auStack_420,1,sVar2,__stream);
          iVar3 = ferror(__stream);
          if ((iVar3 == 0) || (piVar4 = __errno_location(), *piVar4 != 4)) {
            if (sVar2 == 0) goto LAB_00133f9c;
          }
          else {
            clearerr(__stream);
            if (sVar2 == 0) goto LAB_00133f52;
          }
          iVar1 = iVar1 + sVar2;
          entropy = (double)VectorSignedToFloat(sVar2,(byte)(in_fpscr >> 0x16) & 3);
          RAND_add(auStack_420,sVar2,entropy);
          if (0 < max_bytes) {
            max_bytes = max_bytes - sVar2;
            uVar5 = max_bytes - 1;
            if (max_bytes < 1) {
LAB_00133f9c:
              OPENSSL_cleanse(auStack_420,0x400);
              fclose(__stream);
              return iVar1;
            }
          }
        } while( true );
      }
      iVar1 = -1;
      ERR_put_error(0x24,0x6f,0x71,"crypto/rand/randfile.c",0x5f);
      ERR_add_error_data(2,"Filename=",file);
      fclose(__stream);
    }
  }
  return iVar1;
}
