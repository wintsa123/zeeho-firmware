// 功能：检查配置就绪标志后读取车辆编码字段，未就绪时走默认分支。
// 名称：FUN_08023ea0
// 地址：0x8023ea0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_08023ea0(void)

{
  char cVar1;

  cVar1 = '\0';
  if ((DAT_200056a4 != '\0') && (cVar1 = DAT_20007eec, DAT_20007eec == -1)) {
    cVar1 = '\0';
  }
  return cVar1;
}
