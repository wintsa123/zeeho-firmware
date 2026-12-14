// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open、__errno_location、FUN_00034e20、FUN_00031f58、FUN_00024214，使用字符串 "Failed to open "%s": %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000315c4
// 地址：0x315c4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000315c4(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int __fildes;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *__file;
  undefined4 uVar9;
  stat sStack_78;

  __file = (char *)*param_2;
  __fildes = open(__file,0);
  if (__fildes < 0) {
    piVar3 = __errno_location();
    uVar9 = FUN_00034e20(*piVar3);
    uVar4 = FUN_00031f58(*piVar3);
    FUN_00024214(param_3,uVar9,"Failed to open \"%s\": %s",__file,uVar4);
    return 0;
  }
  iVar1 = __fxstat(3,__fildes,&sStack_78);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar7 = (char *)FUN_00034e20(*piVar3);
    pcVar6 = (char *)FUN_00031f58(*piVar3);
    pcVar8 = "Failed to stat \"%s\": %s";
    sStack_78.st_size = (__off_t)__file;
  }
  else {
    if (sStack_78.st_size < 0x100001) {
      if (sStack_78.st_size < 1) {
        if ((char *)sStack_78.st_size == (char *)0x0) {
          FUN_00032730(__fildes);
          return 1;
        }
      }
      else if ((sStack_78.st_mode & 0xf000) == 0x8000) {
        uVar9 = *(undefined4 *)(param_1 + 4);
        iVar1 = 0;
        do {
          iVar2 = FUN_00031c7c(__fildes,param_1,sStack_78.st_size - iVar1);
          iVar1 = iVar1 + iVar2;
          if (iVar2 < 1) {
            piVar3 = __errno_location();
            uVar4 = FUN_00034e20(*piVar3);
            uVar5 = FUN_00031f58(*piVar3);
            FUN_00024214(param_3,uVar4,"Error reading \"%s\": %s",__file,uVar5);
            FUN_00032730(__fildes,0);
            thunk_FUN_000307cc(param_1,uVar9);
            return 0;
          }
        } while (iVar1 < sStack_78.st_size);
        FUN_00032730(__fildes,0);
        return 1;
      }
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed","\"%s\" is not a regular file",__file
                  );
      FUN_00032730(__fildes,0);
      return 0;
    }
    pcVar8 = "File size %lu of \"%s\" is too large.";
    pcVar7 = "org.freedesktop.DBus.Error.Failed";
    pcVar6 = __file;
  }
  FUN_00024214(param_3,pcVar7,pcVar8,sStack_78.st_size,pcVar6);
  FUN_00032730(__fildes,0);
  return 0;
}
