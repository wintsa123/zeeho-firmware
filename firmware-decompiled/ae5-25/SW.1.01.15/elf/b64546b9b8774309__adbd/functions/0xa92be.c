// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002977c、memcpy、FUN_000a9476，使用字符串 "encode.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a92be
// 地址：0xa92be
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000a92be(size_t *param_1,undefined1 *param_2,int *param_3,void *param_4,size_t param_5)

{
  int iVar1;
  size_t __n;
  undefined1 *puVar2;
  void *local_28;
  undefined1 *local_20;
  int local_c;

  local_c = 0;
  *param_3 = 0;
  if (param_5 != 0) {
    if (0x50 < (int)param_1[1]) {
      FUN_0002977c("encode.c",0x8b,"ctx->length <= (int)sizeof(ctx->enc_data)");
    }
    if ((int)(*param_1 + param_5) < (int)param_1[1]) {
      memcpy((void *)(*param_1 + 8 + (int)param_1),param_4,param_5);
      *param_1 = *param_1 + param_5;
    }
    else {
      local_28 = param_4;
      local_20 = param_2;
      if (*param_1 != 0) {
        __n = param_1[1] - *param_1;
        memcpy((void *)(*param_1 + 8 + (int)param_1),param_4,__n);
        local_28 = (void *)(__n + (int)param_4);
        param_5 = param_5 - __n;
        local_c = FUN_000a9476(param_2,param_1 + 2,param_1[1]);
        *param_1 = 0;
        local_20 = param_2 + local_c + 1;
        param_2[local_c] = 10;
        *local_20 = 0;
        local_c = local_c + 1;
      }
      while ((int)param_1[1] <= (int)param_5) {
        iVar1 = FUN_000a9476(local_20,local_28,param_1[1]);
        local_28 = (void *)((int)local_28 + param_1[1]);
        param_5 = param_5 - param_1[1];
        puVar2 = local_20 + iVar1;
        local_20 = puVar2 + 1;
        *puVar2 = 10;
        *local_20 = 0;
        local_c = local_c + iVar1 + 1;
      }
      if (param_5 != 0) {
        memcpy(param_1 + 2,local_28,param_5);
      }
      *param_1 = param_5;
      *param_3 = local_c;
    }
  }
  return;
}
