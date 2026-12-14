// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000850e8、FUN_0008a950、FUN_00043c9c、FUN_00096ec2、FUN_0009e7f4，使用字符串 "kernel not configured for %s "，并访问全局量 DAT_000ad3d1，按多分支选择处理路径。
// 名称：FUN_00043f8c
// 地址：0x43f8c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00043f8c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_54;
  int local_44 [2];
  int local_3c [2];
  undefined2 local_34;

  iVar1 = FUN_000850e8(0,0,0x13,auStack_90);
  if (iVar1 < 0) {
    FUN_0008a950("kernel not configured for %s\n","semaphores");
    return;
  }
  switch(param_1) {
  case 1:
    FUN_0008a950("------ Semaphore %s --------\n","Limits");
    iVar1 = FUN_000850e8(0,0,3,auStack_90);
    if (iVar1 < 0) {
      return;
    }
    FUN_0008a950("max number of arrays = %d\nmax semaphores per array = %d\nmax semaphores system wide = %d\nmax ops per semop call = %d\nsemaphore max value = %d\n"
                 ,local_8c,local_80,local_88,local_7c,local_70);
    return;
  case 2:
    FUN_0008a950("------ Semaphore %s --------\n","Status");
    FUN_0008a950("used arrays = %d\nallocated semaphores = %d\n",local_74,local_6c);
    return;
  case 3:
    FUN_0008a950("------ Semaphore %s --------\n","Arrays Creators/Owners");
    FUN_0008a950("%-10s %-10s %-10s %-10s %-10s %-10s\n","semid","perms",&DAT_000ad3d1,&DAT_000ad407
                 ,&DAT_000ad3d2,"gid");
    break;
  case 4:
    FUN_0008a950("------ Shared Memory %s --------\n","Operation/Change Times");
    FUN_0008a950("%-8s %-10s %-26.24s %-26.24s\n","shmid","owner","last-op","last-changed");
    break;
  case 5:
    break;
  default:
    FUN_0008a950("------ Semaphore %s --------\n","Arrays");
    FUN_0008a950("%-10s %-10s %-10s %-10s %-10s\n","key","semid","owner","perms","nsems");
  }
  iVar6 = 0;
  do {
    iVar2 = FUN_000850e8(iVar6,0,0x12,&local_68);
    if (-1 < iVar2) {
      if (param_1 == 3) {
        FUN_00043c9c(iVar2,&local_68);
      }
      else {
        puVar3 = (undefined4 *)FUN_00096ec2(local_64);
        if (param_1 == 4) {
          if (puVar3 == (undefined4 *)0x0) {
            pcVar4 = "%-8d %-10d";
            uVar5 = local_64;
          }
          else {
            pcVar4 = "%-8d %-10.10s";
            uVar5 = *puVar3;
          }
          FUN_0008a950(pcVar4,iVar2,uVar5);
          if (local_44[0] == 0) {
            pcVar4 = "Not set";
          }
          else {
            pcVar4 = (char *)FUN_0009e7f4(local_44);
          }
          FUN_0008a950("  %-26.24s",pcVar4);
          if (local_3c[0] == 0) {
            pcVar4 = "Not set";
          }
          else {
            pcVar4 = (char *)FUN_0009e7f4(local_3c);
          }
          FUN_0008a950(" %-26.24s\n",pcVar4);
        }
        else if (param_1 != 5) {
          FUN_0008a950("0x%08x ",local_68);
          if (puVar3 == (undefined4 *)0x0) {
            pcVar4 = "%-10d %-9d";
            uVar5 = local_64;
          }
          else {
            pcVar4 = "%-10d %-10.9s";
            uVar5 = *puVar3;
          }
          FUN_0008a950(pcVar4,iVar2,uVar5);
          FUN_0008a950(" %-10o %-10ld\n",local_54 & 0x1ff,local_34);
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 <= iVar1);
  return;
}
