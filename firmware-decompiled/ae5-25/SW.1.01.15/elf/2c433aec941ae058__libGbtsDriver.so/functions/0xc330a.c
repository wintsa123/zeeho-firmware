// 功能：bcm88335 补丁 0xd30a6，以第二参数 +3 的值索引 8 项 TBB 表，分组调用不同处理函数，越界时把首字节置为 0x12。
// 名称：FUN_000c330a
// 地址：0xc330a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm88335 补丁 0xd30a6。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000c330a(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = _DAT_000d3194;
  switch(*(undefined1 *)(param_2 + 3)) {
  case 0:
    cVar1 = *(char *)(param_2 + 4);
    *_DAT_000d3194 = cVar1;
    param_1[0xf] = cVar1;
    param_1[3] = '\x02';
    break;
  case 1:
    func_0x00226198(param_1);
    break;
  case 2:
    func_0x00226a8e(param_1);
    break;
  case 3:
  case 4:
    _DAT_000d3194[1] = '\x01';
    func_0x00226b16(param_1);
    pcVar2[1] = '\0';
    break;
  case 5:
    func_0x00226c1e(param_1);
    break;
  case 6:
  case 7:
    _DAT_000d3194[2] = '\x01';
    func_0x00226c1e(param_1);
    pcVar2[2] = '\0';
    break;
  default:
    *param_1 = '\x12';
  }
  if (((param_1[0x30] == '\x02') || (param_1[0x30] == '\x01')) &&
     (param_1[0xe] = *(char *)(param_2 + 3), *param_1 != '\0')) {
    param_1[3] = '\x01';
  }
  return;
}
