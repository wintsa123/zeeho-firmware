// 功能：实现 blkid_gc_cache：处理相关业务逻辑；调用 __xstat64、getpid、fprintf、FUN_000161c4、FUN_00016b9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_gc_cache
// 地址：0x16540
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_gc_cache(undefined4 *param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t _Var2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  stat64 sStack_90;

  if (param_1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 != param_1) {
      puVar4 = (undefined4 *)*puVar3;
      do {
        while (iVar1 = __xstat64(3,(char *)puVar3[5],&sStack_90), param0 = stderr, iVar1 < 0) {
          if (DAT_0004f5b4 << 0x1d < 0) {
            _Var2 = getpid();
            fprintf(param0,"%d: %s: %8s: ",_Var2,"libblkid","CACHE");
            FUN_000161c4(param_1,"freeing non-exiting %s",puVar3[5]);
          }
          FUN_00016b9c(puVar3);
          bVar5 = param_1 == puVar4;
          param_1[6] = param_1[6] | 4;
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
          if (bVar5) {
            return;
          }
        }
        if (DAT_0004f5b4 << 0x1d < 0) {
          _Var2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",_Var2,"libblkid","CACHE");
          FUN_00016220("Device %s exists",puVar3[5]);
        }
        bVar5 = param_1 != puVar4;
        puVar3 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      } while (bVar5);
    }
  }
  return;
}
