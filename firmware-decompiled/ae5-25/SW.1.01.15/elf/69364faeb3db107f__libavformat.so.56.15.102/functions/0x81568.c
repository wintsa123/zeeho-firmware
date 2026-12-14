// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_00080314、strcmp、FUN_00080254，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081568
// 地址：0x81568
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00081568(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char acStack_2c [8];
  int local_24;
  int local_20;
  int iStack_1c;

  if (param_2 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","./libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_20 = param_2 + param_1;
  local_24 = param_1;
  iStack_1c = param_1;
  iVar1 = FUN_00080314(&local_24,acStack_2c,8,auStack_3c);
  if ((iVar1 == 0) && (iVar1 = strcmp(acStack_2c,"_result"), iVar1 == 0)) {
    iVar1 = FUN_00080254(&local_24,&local_38);
    if ((iVar1 == 0) &&
       ((iVar1 = FUN_0008033c(&local_24), iVar1 == 0 &&
        (iVar1 = FUN_00080254(&local_24,&local_38), iVar1 == 0)))) {
      *param_3 = local_38;
      param_3[1] = uStack_34;
      return 0;
    }
  }
  return 0xbebbb1b7;
}
