// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_msnprintf、FUN_0004659c，使用字符串 "%u/%ld/%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d158
// 地址：0x1d158
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001d158(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((*(byte *)(param_1 + 0x1b0) & 9) == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x94);
    uVar2 = *(undefined4 *)(param_1 + 0x2fc);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x300);
    if ((int)((uint)*(byte *)(param_1 + 0x1b1) << 0x1e) < 0) {
      uVar1 = *(undefined4 *)(param_1 + 100);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x4c);
    }
  }
  curl_msnprintf(param_2,0x80,"%u/%ld/%s",*(undefined4 *)(param_1 + 0x308),uVar2,uVar1);
  FUN_0004659c(param_2,param_2,0x80);
  return;
}
