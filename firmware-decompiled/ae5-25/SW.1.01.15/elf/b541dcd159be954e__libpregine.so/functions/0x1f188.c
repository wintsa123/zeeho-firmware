// 功能：实现 FS_Open：初始化、分配或创建对象并建立所需关联；调用 block、open64、__android_log_print，使用字符串 "Filesystem"，按多分支选择处理路径，包含循环遍历。
// 名称：FS_Open
// 地址：0x1f188
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f258) */

int FS_Open(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint __oflag;
  uint uVar3;
  uint uVar4;

  __oflag = 0;
  uVar1 = 0;
  do {
    while( true ) {
      uVar4 = uVar1;
      uVar3 = 1 << (uVar4 & 0xff);
      if ((uVar3 & param_2) == 0) goto switchD_0001f1b4_caseD_1;
      if (uVar4 != 6) break;
      __oflag = __oflag | 0x200;
      uVar1 = 7;
    }
    if ((int)uVar3 < 0x41) {
      switch(uVar3) {
      case 1:
        goto switchD_0001f1b4_caseD_1;
      case 2:
        __oflag = __oflag | 1;
        break;
      default:
        goto switchD_0001f1b4_caseD_3;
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
      if (uVar4 == 9) {
        __oflag = __oflag | 0x800;
      }
      else if ((int)uVar3 < 0x201) {
        if (uVar4 == 7) {
          __oflag = __oflag | 0x400;
        }
        else {
          if (uVar4 != 8) goto switchD_0001f1b4_caseD_3;
          __oflag = __oflag | 0x1000;
        }
      }
      else {
        if ((uVar4 != 10) && (uVar4 != 0xb)) {
switchD_0001f1b4_caseD_3:
          __oflag = __oflag | uVar3;
          goto joined_r0x0001f24a;
        }
        __oflag = __oflag | 0x101000;
      }
switchD_0001f1b4_caseD_1:
    }
joined_r0x0001f24a:
    uVar1 = uVar4 + 1;
    if (uVar4 + 1 == 0x20) {
      iVar2 = open64(param_1,__oflag,uVar3,uVar4 + 1,param_4);
      if (iVar2 == 0) {
        __android_log_print(6,"Filesystem","[FS ERR]FS_Open ERR");
        return -1;
      }
      return iVar2;
    }
  } while( true );
}
