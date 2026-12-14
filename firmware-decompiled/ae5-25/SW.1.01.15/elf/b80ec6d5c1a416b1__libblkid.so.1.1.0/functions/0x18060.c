// 功能：实现 blkid_probe_all_removable：处理相关业务逻辑；调用 getpid、fprintf、FUN_00016e68、opendir、FUN_00034784，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_all_removable
// 地址：0x18060
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_all_removable(int param_1)

{
  FILE *pFVar1;
  DIR *__dirp;
  undefined4 uVar2;
  dirent64 *pdVar3;
  int iVar4;
  __pid_t _Var5;
  undefined4 uVar6;
  longlong lVar7;
  int local_2c [2];

  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","PROBE");
    FUN_00016e68("Begin blkid_probe_all_removable()");
    if (param_1 == 0) {
      uVar6 = 0xffffffea;
      goto LAB_00018134;
    }
  }
  else if (param_1 == 0) {
    return 0xffffffea;
  }
  __dirp = opendir("/sys/block");
  if (__dirp == (DIR *)0x0) {
    uVar6 = 0xfffffff7;
  }
  else {
    uVar2 = FUN_00034784();
LAB_000180a2:
    pdVar3 = readdir64(__dirp);
    if (pdVar3 != (dirent64 *)0x0) {
      while( true ) {
        local_2c[0] = 0;
        if ((pdVar3->d_type != '\0' && pdVar3->d_type != '\n') ||
           ((pdVar3->d_name[0] == '.' &&
            ((pdVar3->d_name[1] == '\0' || (*(short *)(pdVar3->d_name + 1) == 0x2e)))))) break;
        lVar7 = FUN_00036f54(pdVar3->d_name);
        uVar6 = (undefined4)((ulonglong)lVar7 >> 0x20);
        if ((lVar7 == 0) ||
           (((iVar4 = FUN_00036238(uVar2,uVar6,(int)lVar7,uVar6,0), iVar4 == 0 &&
             (iVar4 = FUN_000354d8(uVar2,local_2c,"removable"), iVar4 != 0)) || (local_2c[0] == 0)))
           ) break;
        FUN_00017114(param_1,pdVar3->d_name,(int)lVar7,uVar6,0,0,1);
        pdVar3 = readdir64(__dirp);
        if (pdVar3 == (dirent64 *)0x0) goto LAB_00018126;
      }
      goto LAB_000180a2;
    }
LAB_00018126:
    uVar6 = 0;
    FUN_000346e4(uVar2);
    closedir(__dirp);
  }
LAB_00018134:
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","PROBE");
    FUN_00016e68("End blkid_probe_all_removable() [rc=%d]",uVar6);
    return uVar6;
  }
  return uVar6;
}
