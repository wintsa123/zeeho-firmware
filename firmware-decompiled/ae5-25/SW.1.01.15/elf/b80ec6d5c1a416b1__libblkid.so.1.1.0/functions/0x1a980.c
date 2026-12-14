// 功能：实现 blkid_probe_get_value：查询、读取或获取所需数据；调用 FUN_0001a954、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_get_value
// 地址：0x1a980
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
blkid_probe_get_value
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  FILE *param0;
  undefined4 *puVar1;
  __pid_t param2;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_0001a954();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *puVar1;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = puVar1[1];
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = puVar1[2];
    }
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_0004f5b4 & 0x100) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00019368("returning %s value",*puVar1);
      return 0;
    }
  }
  return uVar2;
}
