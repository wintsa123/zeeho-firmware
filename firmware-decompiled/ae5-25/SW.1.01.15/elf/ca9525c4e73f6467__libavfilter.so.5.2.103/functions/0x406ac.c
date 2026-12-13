// 功能：功能未能确认；可见对 av_log、abort 的调用。
// 名称：FUN_000406ac
// 地址：0x406ac
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000406ac(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","!fs->in[in].have_next","libavfilter/framesync.c",0xb6
        );
                    /* WARNING: Subroutine does not return */
  abort();
}
