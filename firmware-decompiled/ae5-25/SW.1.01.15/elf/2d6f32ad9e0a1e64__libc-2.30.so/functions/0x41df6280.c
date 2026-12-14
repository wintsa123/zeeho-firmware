// 功能：实现 confstr：处理相关业务逻辑；调用 coprocessor_movefromRt、builtin_strncpy、memcpy，使用字符串 "-D_LARGEFILE_SOURCE -D_FILE_OFFSET_BITS=64"，并访问全局量 LAB_41df62ac，按多分支选择处理路径。
// 名称：confstr
// 地址：0x41df6280
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t confstr(int __name,char *__buf,size_t __len)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  char *pcVar3;
  char *pcVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char local_78 [16];
  undefined4 local_68;
  undefined1 local_64;
  char local_63 [12];
  undefined4 local_57;
  undefined4 local_53;
  char local_4f;
  undefined1 local_4e;

  pcVar3 = local_78;
  if (5 < __name) {
    switch(__name) {
    case 1000:
    case 0x3eb:
    case 0x450:
    case 0x460:
    case 0x470:
      __n = 0x2b;
      pcVar3 = "-D_LARGEFILE_SOURCE -D_FILE_OFFSET_BITS=64";
      break;
    case 0x3e9:
    case 0x3ea:
    case 0x3ed:
    case 0x3ee:
    case 0x44c:
    case 0x44d:
    case 0x44e:
    case 0x44f:
    case 0x451:
    case 0x452:
    case 0x453:
    case 0x454:
    case 0x455:
    case 0x456:
    case 0x457:
    case 0x458:
    case 0x459:
    case 0x45a:
    case 0x45b:
    case 0x45c:
    case 0x45d:
    case 0x45e:
    case 0x45f:
    case 0x461:
    case 0x462:
    case 0x463:
    case 0x464:
    case 0x465:
    case 0x466:
    case 0x467:
    case 0x468:
    case 0x469:
    case 0x46a:
    case 0x46b:
    case 0x46c:
    case 0x46d:
    case 0x46e:
    case 0x46f:
    case 0x471:
    case 0x472:
    case 0x473:
    case 0x474:
    case 0x475:
    case 0x476:
    case 0x477:
    case 0x478:
    case 0x479:
    case 0x47a:
    case 0x47b:
      __n = 1;
      pcVar3 = "";
      break;
    case 0x3ec:
    case 0x3ef:
      __n = 0x16;
      pcVar3 = "-D_LARGEFILE64_SOURCE";
      break;
    default:
      goto switchD_41df62d6_caseD_3f0;
    case 0x47c:
    case 0x47d:
      __n = 0x12;
      pcVar3 = "POSIXLY_CORRECT=1";
    }
    goto LAB_41df62ac;
  }
  if (__name < 0) {
switchD_41df62d6_caseD_3f0:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return 0;
  }
  switch(__name) {
  case 1:
    pcVar3 = "POSIX_V6_ILP32_OFF32";
    pcVar4 = "POSIX_V6_ILP32_OFFBIG";
    goto LAB_41df63be;
  case 2:
    __n = 0xb;
    pcVar3 = "glibc 2.30";
    break;
  case 3:
    __n = 10;
    pcVar3 = "NPTL 2.30";
    break;
  case 4:
    uVar1 = (uint)local_57 >> 8;
    __n = 0x23;
    builtin_strncpy(local_78,"XBS5_ILP32_OFF32",0x10);
    local_68 = 0x5342580a;
    local_64 = 0x35;
    builtin_strncpy(local_63,"_ILP32_OFFBI",0xc);
    local_57 = CONCAT31((uint3)uVar1 & 0xffff00,'G');
    break;
  case 5:
    pcVar3 = "POSIX_V7_ILP32_OFF32";
    pcVar4 = "POSIX_V7_ILP32_OFFBIG";
LAB_41df63be:
    local_78._0_4_ = *(undefined4 *)pcVar3;
    local_78._4_4_ = *(undefined4 *)(pcVar3 + 4);
    local_78._8_4_ = *(undefined4 *)(pcVar3 + 8);
    local_78._12_4_ = *(undefined4 *)(pcVar3 + 0xc);
    local_4e = 0;
    __n = 0x2b;
    local_63._0_4_ = *(undefined4 *)pcVar4;
    local_63._4_4_ = *(undefined4 *)(pcVar4 + 4);
    local_63._8_4_ = *(undefined4 *)(pcVar4 + 8);
    local_57 = *(undefined4 *)(pcVar4 + 0xc);
    local_68 = *(undefined4 *)(pcVar3 + 0x10);
    local_4f = pcVar4[0x14];
    local_53 = *(undefined4 *)(pcVar4 + 0x10);
    local_64 = 10;
    pcVar3 = local_78;
    break;
  default:
    __n = 0xe;
    pcVar3 = "/bin:/usr/bin";
  }
LAB_41df62ac:
  if (__len != 0 && __buf != (char *)0x0) {
    if (__len < __n) {
      memcpy(__buf,pcVar3,__len - 1);
      __buf[__len - 1] = '\0';
      return __n;
    }
    memcpy(__buf,pcVar3,__n);
  }
  return __n;
}
