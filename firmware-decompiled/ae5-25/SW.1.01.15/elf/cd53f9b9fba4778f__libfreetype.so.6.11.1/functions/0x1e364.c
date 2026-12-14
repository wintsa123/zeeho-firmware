// 功能：实现 FT_Get_CID_Registry_Ordering_Supplement：查询、读取或获取所需数据；操作全局量 DAT_000508f8、LAB_0001e3a0，根据条件分支处理，读写参数对象字段。
// 名称：FT_Get_CID_Registry_Ordering_Supplement
// 地址：0x1e364
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_Get_CID_Registry_Ordering_Supplement
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (param_1 != 0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (((pcVar3 != (code *)0x0) &&
        (puVar1 = (undefined4 *)(*pcVar3)(*(int **)(param_1 + 0x60),&DAT_000508f8),
        puVar1 != (undefined4 *)0x0)) && ((code *)*puVar1 != (code *)0x0)) {
      uVar2 = (*(code *)*puVar1)(param_1,&local_24,&local_20,&local_1c);
      goto LAB_0001e3a0;
    }
  }
  uVar2 = 6;
LAB_0001e3a0:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_24;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_20;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_1c;
  }
  return uVar2;
}
