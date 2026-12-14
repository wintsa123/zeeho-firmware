// 功能：解析 blackhole 队列选项。仅处理帮助请求，打印后返回，未识别项继续扫描。
// 名称：FUN_000104bc
// 地址：0x104bc
// 组件：blackhole.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void FUN_000104bc(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { NULL, 0, NULL, 0 }
  };

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "h", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-qdisc-add [...] blackhole [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n\nEXAMPLE    # Drop all outgoing packets on eth1\n    nl-qdisc-add --dev=eth1 --parent=root blackhole");
      return;
    default:
      break;
    }
  }
}
