// 功能：以原子 CAS 将执行器状态从 Stopped 切到 Running，创建新线程执行传入的 std::function，并把线程对象登记到线程表。
// 名称：SubmitToThread
// 地址：0x392a5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::DefaultExecutor::SubmitToThread(std::function<void ()>&&) */

undefined4 __thiscall
Aws::Utils::Threading::DefaultExecutor::SubmitToThread(DefaultExecutor *this,function *param_1)

{
  type *ptVar1;
  int iVar2;
  undefined4 uVar3;
  thread atStack_48 [4];
  int local_44;
  function afStack_40 [16];
  undefined1 auStack_30 [20];
  DefaultExecutor *local_1c;
  id aiStack_18 [12];

  local_1c = this;
  ptVar1 = std::move<std::function<void()>&>(param_1);
  FUN_0039f0f6(auStack_30,&local_1c,ptVar1);
  FUN_0039f160(afStack_40,auStack_30);
  FUN_00392a42(auStack_30);
  do {
    local_44 = 0;
    iVar2 = std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::compare_exchange_strong
                      ((atomic<Aws::Utils::Threading::DefaultExecutor::State> *)(this + 4),&local_44
                       ,1,5);
    if (iVar2 != 0) {
      ptVar1 = std::move<std::function<void()>&>(afStack_40);
      std::thread::thread<std::function<void()>,,void>(atStack_48,(function *)ptVar1);
      std::thread::get_id(atStack_48);
      std::move<std::thread&>(atStack_48);
      std::
      unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
      ::emplace<std::thread::id_const&,std::thread>(aiStack_18,(thread *)(this + 8));
      std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::operator=
                ((atomic<Aws::Utils::Threading::DefaultExecutor::State> *)(this + 4),0);
      uVar3 = 1;
      std::thread::~thread(atStack_48);
      goto LAB_00392b20;
    }
  } while (local_44 != 2);
  uVar3 = 0;
LAB_00392b20:
  std::function<void()>::~function((function<void()> *)afStack_40);
  return uVar3;
}
