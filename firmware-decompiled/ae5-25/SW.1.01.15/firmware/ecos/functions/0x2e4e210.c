// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2075c、0x6981、0x20760，返回处理结果。
// 名称：FUN_ram_02e4e210
// 地址：0x2e4e210
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e4e210(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (param_1 == 1) {
    *(undefined4 *)(unaff_gp + 0x2075c) = 0x6981;
    *(undefined4 *)(unaff_gp + 0x20760) = 0x6883;
    *(undefined4 *)(unaff_gp + 0x20764) = 0x6883;
    *(undefined4 *)(unaff_gp + 0x20768) = 0;
    *(undefined4 *)(unaff_gp + 0x2076c) = 0;
    *(undefined4 *)(unaff_gp + 0x20770) = 0x6881;
    *(undefined4 *)(unaff_gp + 0x20774) = 0x6881;
    *(undefined4 *)(unaff_gp + 0x20778) = 0;
    *(undefined4 *)(unaff_gp + 0x2077c) = 0;
    *(undefined4 *)(unaff_gp + 0x20780) = 0x6880;
    *(undefined4 *)(unaff_gp + 0x20784) = 0x6880;
    *(undefined4 *)(unaff_gp + 0x20788) = 0;
    *(undefined4 *)(unaff_gp + 0x2078c) = 0;
    *(undefined4 *)(unaff_gp + 0x20794) = 0x6003;
    *(undefined4 *)(unaff_gp + 0x20798) = 0x6001;
    uVar1 = 0x7003;
  }
  else {
    if ((param_1 == 0) || (param_1 != 2)) {
      *(undefined4 *)(unaff_gp + 0x2075c) = 0x6983;
      *(undefined4 *)(unaff_gp + 0x20760) = 0x6887;
      *(undefined4 *)(unaff_gp + 0x20764) = 0x6887;
      uVar1 = 0;
      *(undefined4 *)(unaff_gp + 0x20768) = 0;
      *(undefined4 *)(unaff_gp + 0x2076c) = 0x6981;
      *(undefined4 *)(unaff_gp + 0x20770) = 0x6883;
      *(undefined4 *)(unaff_gp + 0x20774) = 0x6883;
      *(undefined4 *)(unaff_gp + 0x20778) = 0;
      *(undefined4 *)(unaff_gp + 0x2077c) = 0x6980;
      *(undefined4 *)(unaff_gp + 0x20780) = 0x6881;
      *(undefined4 *)(unaff_gp + 0x20784) = 0x6881;
      *(undefined4 *)(unaff_gp + 0x20788) = 0;
      *(undefined4 *)(unaff_gp + 0x2078c) = 0;
      *(undefined4 *)(unaff_gp + 0x20794) = 0x6001;
      uVar2 = 0x6000;
    }
    else {
      *(undefined4 *)(unaff_gp + 0x2075c) = 0x6800;
      *(undefined4 *)(unaff_gp + 0x20760) = 0x6800;
      *(undefined4 *)(unaff_gp + 0x20764) = 0x6800;
      *(undefined4 *)(unaff_gp + 0x20768) = 0;
      *(undefined4 *)(unaff_gp + 0x2076c) = 0;
      *(undefined4 *)(unaff_gp + 0x20770) = 0x6800;
      *(undefined4 *)(unaff_gp + 0x20774) = 0x6800;
      *(undefined4 *)(unaff_gp + 0x20778) = 0;
      *(undefined4 *)(unaff_gp + 0x2077c) = 0;
      *(undefined4 *)(unaff_gp + 0x20780) = 0x6800;
      *(undefined4 *)(unaff_gp + 0x20784) = 0x6800;
      *(undefined4 *)(unaff_gp + 0x20788) = 0;
      *(undefined4 *)(unaff_gp + 0x2078c) = 0;
      uVar1 = 0x6081;
      *(undefined4 *)(unaff_gp + 0x20794) = 0x6081;
      uVar2 = 0x6080;
    }
    *(undefined4 *)(unaff_gp + 0x20798) = uVar2;
  }
  *(undefined4 *)(unaff_gp + 0x2079c) = uVar1;
  *(undefined2 *)(unaff_gp + 0x20790) = 1;
  return 0x2ffe00000000000;
}
