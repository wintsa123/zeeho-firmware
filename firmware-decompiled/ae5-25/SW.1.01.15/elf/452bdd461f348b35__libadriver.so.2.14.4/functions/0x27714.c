// 功能：实现 FS_Open：初始化、分配或创建对象并建立所需关联；调用 block、open、printf、_FS_OpenFileHandle，使用字符串 "[FS ERR]FS_Open ERR"，按多分支选择处理路径，包含循环遍历。
// 名称：FS_Open
// 地址：0x27714
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000277ee) */
/* FS_Open(char*, unsigned int) */

int FS_Open(char *param_1,uint param_2)

{
  int iVar1;
  uint __oflag;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  __oflag = 0;
  do {
    while( true ) {
      uVar2 = 1 << (uVar3 & 0xff);
      if ((uVar2 & param_2) == 0) goto switchD_00027740_caseD_1;
      if (uVar3 != 6) break;
      uVar3 = 7;
      __oflag = __oflag | 0x200;
    }
    if ((int)uVar2 < 0x41) {
      switch(uVar2) {
      case 1:
        goto switchD_00027740_caseD_1;
      case 2:
        __oflag = __oflag | 1;
        break;
      default:
        goto switchD_00027740_caseD_3;
      case 8:
        __oflag = __oflag | 0x40;
        break;
      case 0x10:
        __oflag = __oflag | 0x80;
        break;
      case 0x20:
        __oflag = __oflag | 0x100;
      }
    }
    else {
      if (uVar3 == 9) {
        __oflag = __oflag | 0x800;
      }
      else if ((int)uVar2 < 0x201) {
        if (uVar3 == 7) {
          __oflag = __oflag | 0x400;
        }
        else {
          if (uVar3 != 8) goto switchD_00027740_caseD_3;
          __oflag = __oflag | 0x1000;
        }
      }
      else {
        if ((uVar3 != 10) && (uVar3 != 0xb)) {
switchD_00027740_caseD_3:
          __oflag = __oflag | uVar2;
          goto joined_r0x000277e0;
        }
        __oflag = __oflag | 0x101000;
      }
switchD_00027740_caseD_1:
    }
joined_r0x000277e0:
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x20) {
      iVar1 = open(param_1,__oflag);
      if (iVar1 == 0) {
        iVar1 = -1;
        printf("[FS ERR]FS_Open ERR");
      }
      else {
        _FS_OpenFileHandle(iVar1,0);
      }
      return iVar1;
    }
  } while( true );
}
