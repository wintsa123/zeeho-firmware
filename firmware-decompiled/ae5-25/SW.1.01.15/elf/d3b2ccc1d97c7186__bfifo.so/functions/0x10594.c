// 功能：解析 bfifo 队列的帮助和字节上限选项；替代反编译结果中的重复输出调用尚未确认。
// 名称：FUN_00010594
// 地址：0x10594
// 组件：bfifo.so
// 反编译器：angr 9.2.213

extern int g_21048;
extern unsigned int optarg;

unsigned int sub_10595(int a0, int a1, int a2)
{
    unsigned int v2;  // r0
    unsigned int v3;  // r0
    unsigned int v0;  // [bp-0x34]
    unsigned int flag;  // [bp-0x2c]

    while (true)
    {
        flag = 0;
        v2 = getopt_long(a1, a2, "h", 0x21048, &flag);
        if (v2 == 4294967295)
            return v2;
        switch (v2)
        {
        case 104:
            v3 = puts("Usage: nl-qdisc-add [...] bfifo [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of bytes.\n\nEXAMPLE    # Attach bfifo with a 4KB bytes limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root bfifo --limit=4096");
            return puts("Usage: nl-qdisc-add [...] bfifo [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of bytes.\n\nEXAMPLE    # Attach bfifo with a 4KB bytes limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root bfifo --limit=4096");
        case 257:
            v0 = 0x100000;
            if (nl_size2int(optarg) >= 0)
            {
                rtnl_qdisc_fifo_set_limit(a0);
                break;
            }
            else
            {
                nl_cli_fatal();
            }
        default:
            continue;
        }
    }
}
