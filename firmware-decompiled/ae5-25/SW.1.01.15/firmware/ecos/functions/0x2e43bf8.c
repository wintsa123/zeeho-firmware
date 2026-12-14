// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e380ca、FUN_ram_02d14ce8、FUN_ram_02d136b8、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Get saturation=%lf "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e43bf8
// 地址：0x2e43bf8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43bf8(undefined8 *param_1,uint param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_1c [8];
  undefined1 local_14;
  undefined1 local_11;

  if (param_2 < 3) {
    local_14 = (undefined1)param_2;
    FUN_ram_02e380ca(auStack_1c,param_2,param_3,param_2);
    uVar1 = FUN_ram_02d14ce8(local_11);
    uVar1 = FUN_ram_02d136b8(uVar1,0,0x40590000);
    *param_1 = uVar1;
    FUN_ram_02e6869e("[Disp][%s:%d] Get saturation=%lf\n","MID_DISP_GetSaturation",0x6b8);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n",
                   "MID_DISP_GetSaturation",0x6af);
  return 3;
}
