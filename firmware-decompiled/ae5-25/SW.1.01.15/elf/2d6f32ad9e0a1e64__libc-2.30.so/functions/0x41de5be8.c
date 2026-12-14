// 功能：实现 pathconf：处理相关业务逻辑；调用 statfs、FUN_41de5920、coprocessor_movefromRt、FUN_41de5a18、FUN_41de5b4c，操作全局量 LAB_41de5c34，按多分支选择处理路径，返回处理结果。
// 名称：pathconf
// 地址：0x41de5be8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long pathconf(char *__path,int __name)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 local_78;

  switch(__name) {
  case 0:
    iVar2 = statfs(__path,(statfs *)&local_78);
    if (-1 < iVar2) {
      lVar1 = FUN_41de5920(&local_78,__path,0xffffffff);
      return lVar1;
    }
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar2) == 0x26) {
      return 0x7f;
    }
    return -1;
  default:
    if (*__path == '\0') {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 2;
      return -1;
    }
    break;
  case 6:
    iVar2 = statfs(__path,(statfs *)&local_78);
    if ((iVar2 < 0) &&
       (iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
       *(int *)((undefined *)0x8 + iVar2) != 0x26)) {
      return -1;
    }
switchD_41de5c18_caseD_7:
    return 1;
  case 0xd:
    iVar2 = statfs(__path,(statfs *)&local_78);
    if (-1 < iVar2) {
      lVar1 = FUN_41de5a18(&local_78);
      return lVar1;
    }
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar2) != 0x26) {
      return -1;
    }
LAB_41de5c34:
    return 0x20;
  case 0x14:
    iVar2 = statfs(__path,(statfs *)&local_78);
    lVar1 = FUN_41de5b4c(iVar2,&local_78);
    return lVar1;
  }
  switch(__name) {
  case 0:
  case 9:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x13:
    return -1;
  case 1:
  case 2:
    local_78.st_blocks._4_4_ = 0xff;
    break;
  case 3:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
    iVar2 = statvfs64(__path,(statvfs64 *)&local_78);
    if (iVar2 < 0) {
      if (*(int *)((undefined *)0x8 + iVar3) != 0x26) {
        return -1;
      }
      local_78.st_blocks._4_4_ = 0xff;
      *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
    }
    break;
  case 4:
  case 5:
    local_78.st_blocks._4_4_ = 0x1000;
    break;
  default:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_78.st_blocks._4_4_ = -1;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    break;
  case 7:
  case 0x14:
    goto switchD_41de5c18_caseD_7;
  case 8:
    local_78.st_blocks._4_4_ = 0;
    break;
  case 10:
    iVar2 = __xstat64(3,__path,&local_78);
    if (iVar2 < 0) {
      return -1;
    }
    if (((local_78.st_mode & 0xf000) - 0x6000 & 0xffffdfff) == 0) {
      return 1;
    }
    return -1;
  case 0xd:
    goto LAB_41de5c34;
  case 0x10:
    iVar2 = statvfs64(__path,(statvfs64 *)&local_78);
    if (iVar2 < 0) {
      return -1;
    }
    return (long)local_78.st_dev;
  case 0x11:
  case 0x12:
    iVar2 = statvfs64(__path,(statvfs64 *)&local_78);
    if (iVar2 < 0) {
      return -1;
    }
    return local_78.st_dev._4_4_;
  }
  return local_78.st_blocks._4_4_;
}
