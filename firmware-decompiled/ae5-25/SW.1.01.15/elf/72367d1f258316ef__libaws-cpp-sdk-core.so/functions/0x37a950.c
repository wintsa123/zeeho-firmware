// 功能：RetryTokenBucket 的 Acquire 实现：在重试令牌桶锁保护下尝试获得一个令牌；令牌不足时按测量速率/补充策略返回失败或调整发送率。
// 名称：Acquire
// 地址：0x37a950
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::Acquire(unsigned int, bool) */

undefined4 __thiscall
Aws::Client::RetryTokenBucket::Acquire(RetryTokenBucket *this,uint param_1,bool param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  uint in_fpscr;
  uint uVar6;
  double dVar7;
  double dVar8;
  duration<double,std::ratio<1ll,1ll>> adStack_50 [12];
  lock_guard<std::recursive_mutex> alStack_44 [4];
  DateTime aDStack_40 [16];
  double local_30;
  DateTime aDStack_28 [23];
  undefined1 local_11;

  std::lock_guard<std::recursive_mutex>::lock_guard(alStack_44,(recursive_mutex *)(this + 0x58));
  if (this[0x3c] == (RetryTokenBucket)0x1) {
    Utils::DateTime::Now(aDStack_40);
    Refill(this,aDStack_40);
    dVar8 = (double)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = *(double *)(this + 0x10);
    uVar2 = in_fpscr & 0xfffffff | (uint)(dVar8 < dVar7) << 0x1f | (uint)(dVar8 == dVar7) << 0x1e;
    uVar6 = uVar2 | (uint)(NAN(dVar8) || NAN(dVar7)) << 0x1c;
    bVar3 = (byte)(uVar2 >> 0x18);
    bVar1 = bVar3 >> 7 == ((byte)(uVar6 >> 0x1c) & 1);
    bVar4 = !(bool)(bVar3 >> 6 & 1);
    local_11 = bVar4 && bVar1;
    if ((bVar4 && bVar1) && (param_2)) {
      uVar5 = 0;
    }
    else {
      if (bVar4 && bVar1) {
        dVar7 = (double)VectorUnsignedToFloat(param_1,(byte)(uVar6 >> 0x16) & 3);
        local_30 = (dVar7 - *(double *)(this + 0x10)) / *(double *)this;
        std::chrono::duration<double,std::ratio<1ll,1ll>>::duration<double,void>
                  (adStack_50,&local_30);
        std::this_thread::sleep_for<double,std::ratio<1ll,1ll>>(adStack_50);
        Utils::DateTime::Now(aDStack_28);
        Refill(this,aDStack_28);
      }
      dVar7 = (double)VectorUnsignedToFloat(param_1,(byte)(uVar6 >> 0x16) & 3);
      *(double *)(this + 0x10) = *(double *)(this + 0x10) - dVar7;
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  std::lock_guard<std::recursive_mutex>::~lock_guard(alStack_44);
  return uVar5;
}
