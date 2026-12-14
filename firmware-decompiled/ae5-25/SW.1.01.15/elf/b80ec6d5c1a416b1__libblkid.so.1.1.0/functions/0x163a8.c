// 功能：实现 blkid_put_cache：设置、写入或发送数据；调用 FUN_0001c898、getpid、fprintf、FUN_000161c4、FUN_00016b9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_put_cache
// 地址：0x163a8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_put_cache(undefined4 *param_1)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  __pid_t _Var3;
  undefined4 *puVar4;

  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001c898();
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x1d < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","CACHE");
    FUN_000161c4(param_1,"freeing cache struct");
    puVar2 = (undefined4 *)*param_1;
    pFVar1 = stderr;
    goto joined_r0x000164f6;
  }
  if ((void *)*param_1 != param_1) {
    do {
      FUN_00016b9c();
      puVar2 = (undefined4 *)*param_1;
      pFVar1 = stderr;
joined_r0x000164f6:
      stderr = pFVar1;
    } while (param_1 != puVar2);
    if (DAT_0004f5b4 << 0x1d < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","CACHE");
      FUN_000161c4(param_1,"freeing cache tag heads");
    }
  }
  puVar2 = (undefined4 *)param_1[2];
  do {
    if (puVar2 == param_1 + 2) {
      blkid_free_probe(param_1[8]);
      free((void *)param_1[7]);
      free(param_1);
      return;
    }
    puVar4 = (undefined4 *)puVar2[2];
    while (puVar4 != puVar2 + 2) {
      while (pFVar1 = stderr, DAT_0004f5b4 << 0x1d < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","CACHE");
        FUN_000161c4(param_1,"warning: unfreed tag %s=%s",puVar4[2],puVar4[3]);
        FUN_0001d110(puVar4 + -2);
        puVar4 = (undefined4 *)puVar2[2];
        if (puVar4 == puVar2 + 2) goto LAB_00016498;
      }
      FUN_0001d110(puVar4 + -2);
      puVar4 = (undefined4 *)puVar2[2];
    }
LAB_00016498:
    FUN_0001d110(puVar2);
    puVar2 = (undefined4 *)param_1[2];
  } while( true );
}
