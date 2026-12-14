// 功能：以指定初始缓冲大小打印 JSON：校验长度非负，申请 param_2 字节并挂载打印钩子，打印失败释放缓冲，成功返回字符串
// 名称：cJSON_PrintBuffered
// 地址：0x574d88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_PrintBuffered(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_2c;
  int iStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  code *local_14;
  code *pcStack_10;
  undefined4 uStack_c;

  iStack_28 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2c = 0;
  local_1c = 0;
  local_14 = (code *)0x0;
  pcStack_10 = (code *)0x0;
  if (param_2 < 0) {
    local_2c = 0;
  }
  else {
    uStack_18 = iStack_28;
    uStack_c = iStack_28;
    local_2c = (*DAT_006881e8)(param_2);
    if (local_2c == 0) {
      local_2c = 0;
    }
    else {
      local_24 = 0;
      local_1c = 0;
      local_14 = DAT_006881e8;
      pcStack_10 = DAT_006881ec;
      uStack_c = DAT_006881f0;
      iStack_28 = param_2;
      uStack_18 = param_3;
      iVar1 = FUN_00575088(param_1,&local_2c);
      if (iVar1 == 0) {
        (*DAT_006881ec)(local_2c);
        local_2c = 0;
      }
    }
  }
  return local_2c;
}
