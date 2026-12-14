// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "Mpeg Decode uncached_addr = 0x%08X, size …"。
// 名称：FUN_ram_02ddbc12
// 地址：0x2ddbc12
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddbc12(void)

{
  FUN_ram_02e6869e("Mpeg Decode     uncached_addr = 0x%08X, size = %7u KB\n",0x41000000,0x3b9c);
  FUN_ram_02e6869e("PQ              uncached_addr = 0x%08X, size = %7u KB\n",0x41ee7000,100);
  FUN_ram_02e6869e("Animation       uncached_addr = 0x%08X, size = %7u KB\n",0x41f00000,0x1400);
  FUN_ram_02e6869e("Vendor Data     uncached_addr = 0x%08X, size = %7u KB\n",0x428c1000,4);
  FUN_ram_02e6869e("Runtime Config  uncached_addr = 0x%08X, size = %7u KB\n",0x428c2000,10);
  FUN_ram_02e6869e("Audio           uncached_addr = 0x%08X, size = %7u KB\n",0x428c4800,0xf9c);
  FUN_ram_02e6869e("TCON            uncached_addr = 0x%08X, size = %7u KB\n",0x42cab800,0x2d);
  FUN_ram_02e6869e("VI              uncached_addr = 0x%08X, size = %7u KB\n",0x42cb6c00,5);
  FUN_ram_02e6869e("Uadma           uncached_addr = 0x%08X, size = %7u KB\n",0x42cb8000,0xc);
  FUN_ram_02e6869e("Sub Picture     uncached_addr = 0x%08X, size = %7u KB\n",0x42cbb000,0);
  FUN_ram_02e6869e("HD2SD AFRC      uncached_addr = 0x%08X, size = %7u KB\n",0x42cbb000,0);
  FUN_ram_02e6869e("AVIN CCIR656    uncached_addr = 0x%08X, size = %7u KB\n",0x42cbb000,0);
  FUN_ram_02e6869e("Reverse         uncached_addr = 0x%08X, size = %7u KB\n",0x42cbb000,0);
  FUN_ram_02e6869e("Reverse Pale    uncached_addr = 0x%08X, size = %7u KB\n",0x42cbb000,0);
  FUN_ram_02e6869e("\n");
  FUN_ram_02e6869e("Linux RAM1      phy_addr = 0x%08X, size = %7u KB\n",0,0x4000);
  FUN_ram_02e6869e("Linux RAM2      phy_addr = 0x%08X, size = %7u KB\n",0x3400000,0x13000);
  FUN_ram_02e6869e("DRAM Size       %d MB\n",0x80);
  return;
}
