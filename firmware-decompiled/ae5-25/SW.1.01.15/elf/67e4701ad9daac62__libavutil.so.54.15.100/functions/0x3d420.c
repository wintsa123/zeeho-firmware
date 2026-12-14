// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x9e3779b9、0x3c6ef372、0xdaa66d2b。
// 名称：FUN_0003d420
// 地址：0x3d420
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_0003d420(uint *param_1,uint *param_2,uint *param_3,int param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = param_3[1];
  uVar6 = *param_3;
  uVar4 = *param_1;
  uVar3 = param_1[1];
  uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar5 = param_1[2];
  uVar1 = param_1[3];
  uVar2 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (param_4 == 0) {
    uVar2 = uVar2 + ((uVar8 >> 5 ^ uVar8 << 4) + uVar8 ^ uVar4);
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x9e3779b9) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x9e3779b9) + uVar2;
    uVar8 = uVar8 + ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x3c6ef372);
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x3c6ef372) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xdaa66d2b) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xdaa66d2b) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x78dde6e4) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x78dde6e4) + uVar2;
    uVar8 = (uVar4 + 0x1715609d ^ (uVar2 >> 5 ^ uVar2 * 0x10) + uVar2) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x1715609d) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xb54cda56) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0xb54cda56) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x5384540f) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x5384540f) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xf1bbcdc8) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xf1bbcdc8) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x8ff34781) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x8ff34781) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x2e2ac13a) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x2e2ac13a) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xcc623af3) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xcc623af3) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x6a99b4ac) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x6a99b4ac) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x8d12e65) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x8d12e65) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xa708a81e) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0xa708a81e) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x454021d7) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x454021d7) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xe3779b90) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xe3779b90) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x81af1549) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x81af1549) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x1fe68f02) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x1fe68f02) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xbe1e08bb) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xbe1e08bb) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x5c558274) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x5c558274) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xfa8cfc2d) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0xfa8cfc2d) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x98c475e6) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x98c475e6) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x36fbef9f) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x36fbef9f) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xd5336958) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xd5336958) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x736ae311) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x736ae311) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x11a25cca) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x11a25cca) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0xafd9d683) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xafd9d683) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x4e11503c) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x4e11503c) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xec48c9f5) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0xec48c9f5) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x8a8043ae) + uVar8;
    uVar2 = uVar2 + ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x8a8043ae);
    uVar8 = uVar8 + ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x28b7bd67);
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x28b7bd67) + uVar2;
    *param_2 = uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0xc6ef3720) + uVar8;
    param_2[1] = uVar8 * 0x1000000 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18;
    return;
  }
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 << 4) + uVar2 ^ uVar5 + 0xc6ef3720);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x28b7bd67);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x28b7bd67);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x8a8043ae);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x8a8043ae);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0xec48c9f5);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xec48c9f5);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x4e11503c);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x4e11503c);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xafd9d683);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0xafd9d683);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x11a25cca);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x11a25cca);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x736ae311);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x736ae311);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xd5336958);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xd5336958);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x36fbef9f);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x36fbef9f);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x98c475e6);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x98c475e6);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0xfa8cfc2d);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xfa8cfc2d);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x5c558274);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x5c558274);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xbe1e08bb);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xbe1e08bb);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x1fe68f02);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x1fe68f02);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x81af1549);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x81af1549);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xe3779b90);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xe3779b90);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x454021d7);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x454021d7);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0xa708a81e);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xa708a81e);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x8d12e65);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x8d12e65);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x6a99b4ac);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x6a99b4ac);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xcc623af3);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xcc623af3);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x2e2ac13a);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x2e2ac13a);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x8ff34781);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x8ff34781);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xf1bbcdc8);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xf1bbcdc8);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x5384540f);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x5384540f);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0xb54cda56);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xb54cda56);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x1715609d);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x1715609d);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x78dde6e4);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x78dde6e4);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xdaa66d2b);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xdaa66d2b);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x3c6ef372);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x3c6ef372);
  uVar2 = uVar2 - (uVar3 + 0x9e3779b9 ^ (uVar8 >> 5 ^ uVar8 * 0x10) + uVar8);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x9e3779b9);
  uVar2 = uVar2 - (uVar4 ^ (uVar8 >> 5 ^ uVar8 * 0x10) + uVar8);
  if (param_5 != (uint *)0x0) {
    uVar1 = *param_5;
    uVar3 = param_5[1];
    *param_5 = uVar6;
    uVar2 = uVar2 ^ (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                    uVar1 >> 0x18);
    uVar8 = uVar8 ^ (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18);
    param_5[1] = uVar7;
  }
  *param_2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
  param_2[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18;
  return;
}
